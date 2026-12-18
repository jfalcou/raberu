#!/usr/bin/env python3
##======================================================================================================================
##  RABERU - Fancy Named Parameter Library
##  Copyright : RABERU Project Contributors
##  SPDX-License-Identifier: BSL-1.0
##======================================================================================================================
"""Compile every unit generate.py wrote, keeping the median CPU time and the peak RSS of each.

    measure.py <dir> <out.json> --compiler NAME=PATH... --include DIR [--version TEXT] [--options FLAGS] [--runs N]

Each round compiles every unit once, one at a time, starting further down the list than the round before.
"""
import argparse
import datetime
import json
import os
import pathlib
import platform
import shlex
import statistics
import subprocess
import tempfile


def run(command):
    """CPU seconds and peak RSS in KiB, the driver's children included through wait4."""
    with tempfile.TemporaryFile() as output:
        process = subprocess.Popen(command, stdout=output, stderr=subprocess.STDOUT)
        _, status, usage = os.wait4(process.pid, 0)
        if os.waitstatus_to_exitcode(status) != 0:
            output.seek(0)
            raise RuntimeError(f"{' '.join(command)} failed:\n{output.read().decode(errors='replace')}")
    return usage.ru_utime + usage.ru_stime, usage.ru_maxrss


def version_of(compiler):
    """`g++ 13.3.0`, from the first line of --version."""
    first = subprocess.run([compiler, "--version"], capture_output=True, text=True, check=True).stdout.splitlines()[0]
    numbers = [w for w in first.split() if "." in w and w.replace(".", "").isdigit()]
    number = numbers[-1] if numbers else first
    return f"{pathlib.Path(compiler).name} {number}"


def cpu_model():
    try:
        for line in pathlib.Path("/proc/cpuinfo").read_text(encoding="utf-8").split("\n"):
            if line.startswith("model name"):
                return line.split(":", 1)[1].strip()
    except OSError:
        pass
    return platform.processor() or "an unknown CPU"


def key_of(compiler, unit):
    """include-<name> or options-<form>-<n>."""
    kind, _, rest = unit.stem.partition("-")
    if kind == "include":
        return {"compiler": compiler, "kind": kind, "name": rest}
    form, _, count = rest.rpartition("-")
    return {"compiler": compiler, "kind": kind, "form": form, "count": int(count)}


def summarize(key, samples):
    cpus = [s[0] for s in samples]
    return {**key, "cpu": statistics.median(cpus), "low": min(cpus), "high": max(cpus), "rounds": cpus,
            "peak_kib": max(s[1] for s in samples)}


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("units")
    ap.add_argument("output")
    ap.add_argument("--compiler", action="append", default=[])
    ap.add_argument("--include", required=True)
    ap.add_argument("--version", default="")
    ap.add_argument("--options", default="-O0")
    ap.add_argument("--runs", type=int, default=8)
    args = ap.parse_args()

    compilers = {k: v for k, _, v in (c.partition("=") for c in args.compiler)}
    units = sorted(pathlib.Path(args.units).glob("*.cpp"))
    flags = ["-std=c++20", *shlex.split(args.options), f"-I{args.include}", "-c", "-o", os.devnull]
    tasks = [(key_of(name, unit), [path, *flags, str(unit)]) for name, path in compilers.items() for unit in units]

    samples = [[] for _ in tasks]
    for r in range(args.runs):
        shift = r * len(tasks) // args.runs
        for k in list(range(shift, len(tasks))) + list(range(shift)):
            samples[k].append(run(tasks[k][1]))

    report = {"compilers": {name: version_of(path) for name, path in compilers.items()}, "raberu": args.version,
              "cpu": cpu_model(), "options": args.options, "runs": args.runs,
              "date": datetime.date.today().isoformat(),
              "points": [summarize(key, s) for (key, _), s in zip(tasks, samples, strict=True)]}
    pathlib.Path(args.output).write_text(json.dumps(report, indent=1, sort_keys=True), encoding="utf-8")


if __name__ == "__main__":
    main()
