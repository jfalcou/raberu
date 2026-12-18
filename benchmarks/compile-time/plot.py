#!/usr/bin/env python3
##======================================================================================================================
##  RABERU - Fancy Named Parameter Library
##  Copyright : RABERU Project Contributors
##  SPDX-License-Identifier: BSL-1.0
##======================================================================================================================
"""Draw the SVG charts and write the HTML blocks the documentation includes.

    plot.py <results.json> <dir>

Standard library only: the CI image has no matplotlib.
"""
import json
import math
import pathlib
import statistics
import sys

NAMES = {"empty": "empty file", "standard": "<cstddef> and <type_traits>", "raberu": "raberu.hpp",
         "literal": "_kw literals", "class": "rbr::as_keyword classes"}
COLORS = {"empty": "#8c8c8c", "standard": "#2e86ab", "raberu": "#d1495b", "literal": "#d1495b", "class": "#2e86ab"}
COMPILERS = ("gcc", "clang")
KINDS = ("options", "option")

WIDTH, HEIGHT = 720, 400
LEFT, RIGHT, TOP, BOTTOM = 56, 50, 40, 44
LEGEND, PLOT_TOP = 44, 64
INK = "#808080"
SHORTEST_WHISKER = 2


def svg_open():
    return (f'<svg xmlns="http://www.w3.org/2000/svg" viewBox="0 0 {WIDTH} {HEIGHT}" font-family="sans-serif" '
            'font-size="12">')


def svg_text(x, y, content, attributes=""):
    content = str(content).replace("&", "&amp;").replace("<", "&lt;").replace(">", "&gt;")
    return f'<text x="{x:.1f}" y="{y:.1f}" {attributes}>{content}</text>'


def svg_line(x1, x2, y1, y2, attributes):
    return f'<line x1="{x1:.1f}" x2="{x2:.1f}" y1="{y1:.1f}" y2="{y2:.1f}" {attributes}/>'


def step_for(top):
    """1, 2, 2.5 or 5 times a power of ten."""
    raw = top / 5
    power = 10 ** math.floor(math.log10(raw))
    return next(m * power for m in (1, 2, 2.5, 5, 10) if m * power >= raw)


def grid(out, y, ymax, step, right, unit):
    tick = 0.0
    while tick <= ymax + 1e-9:
        out.append(svg_line(LEFT, right, y(tick), y(tick), f'stroke="{INK}" stroke-opacity="0.3"'))
        out.append(svg_text(LEFT - 6, y(tick) + 4, f"{tick:g} {unit}", f'fill="{INK}" text-anchor="end"'))
        tick += step


def seconds(t):
    return f"{t:g} s" if t >= 1 else f"{1000 * t:g} ms"


def measure(t):
    """A time in seconds, written with two significant digits."""
    return f"{t:.1f} s" if t >= 1 else f"{float(f'{1000 * t:.2g}'):g} ms"


def nice(t, up):
    """The closest value of 1, 2 or 5 times a power of ten below t, or above it when up."""
    power = math.floor(math.log10(t))
    ticks = [m * 10 ** p for p in (power - 1, power, power + 1) for m in (1, 2, 5)]
    return min(v for v in ticks if v >= t) if up else max(v for v in ticks if v <= t)


def log_grid(out, y, low, high, right):
    """A line at 1, 2 and 5 times each power of ten between low and high, labeled in ms or s."""
    for power in range(round(math.log10(low)), round(math.log10(high)) + 1):
        for tick in (m * 10 ** power for m in (1, 2, 5)):
            if low <= tick * (1 + 1e-9) and tick <= high * (1 + 1e-9):
                out.append(svg_line(LEFT, right, y(tick), y(tick), f'stroke="{INK}" stroke-opacity="0.3"'))
                out.append(svg_text(LEFT - 6, y(tick) + 4, seconds(tick), f'fill="{INK}" text-anchor="end"'))


def close(out):
    return "\n".join([*out, "</svg>"])


def line_chart(points, title, axis, unit, top, bottom=None):
    """points maps a series to its (count, median, lowest, highest) sorted by count, on a log2 axis. A bottom, in
    seconds, puts the time on a log10 axis from that bottom to the top."""
    counts = sorted({p[0] for line in points.values() for p in line})
    step = step_for(top)
    ymax = step * math.ceil(top / step)

    def x(c):
        span = math.log2(counts[-1]) - math.log2(counts[0])
        return LEFT + 12 + (WIDTH - LEFT - RIGHT - 24) * (math.log2(c) - math.log2(counts[0])) / max(span, 1)

    def y(t):
        if bottom:
            share = (math.log10(max(t, bottom)) - math.log10(bottom)) / (math.log10(top) - math.log10(bottom))
            return HEIGHT - BOTTOM - (HEIGHT - PLOT_TOP - BOTTOM) * share
        return HEIGHT - BOTTOM - (HEIGHT - PLOT_TOP - BOTTOM) * max(t, 0) / ymax

    out = [svg_open(), svg_text(LEFT, 22, title, f'fill="{INK}" font-size="14"')]
    if bottom:
        log_grid(out, y, bottom, top, WIDTH - RIGHT)
    else:
        grid(out, y, ymax, step, WIDTH - RIGHT, unit)
    out.extend(svg_text(x(c), HEIGHT - BOTTOM + 16, c, f'fill="{INK}" text-anchor="middle"') for c in counts)
    out.append(svg_text((LEFT + WIDTH - RIGHT) / 2, HEIGHT - 8, axis, f'fill="{INK}" text-anchor="middle"'))

    out.extend(legend(points))
    for name, line in points.items():
        path = " ".join(f"{x(c):.1f},{y(t):.1f}" for c, t, _, _ in line)
        out.append(f'<polyline points="{path}" fill="none" stroke="{COLORS[name]}" stroke-width="2.5"/>')
        for c, t, low, high in line:
            out.append(svg_line(x(c), x(c), y(low), y(high), f'stroke="{COLORS[name]}" stroke-width="1.5"'))
            out.append(f'<circle cx="{x(c):.1f}" cy="{y(t):.1f}" r="3" fill="{COLORS[name]}"/>')
    out.extend(point_labels(points, x, y, measure if bottom else lambda t: f"{t:.1f} {unit}"))
    return close(out)


def legend(names):
    """A line of the series between the title and the plot, each name after a swatch of its color."""
    out, x = [], LEFT
    for name in names:
        out.append(f'<rect x="{x:.1f}" y="{LEGEND - 9}" width="14" height="10" fill="{COLORS[name]}"/>')
        out.append(svg_text(x + 20, LEGEND, NAMES[name], f'fill="{COLORS[name]}" font-weight="bold"'))
        x += 20 + 7.5 * len(NAMES[name]) + 24
    return out


def point_labels(points, x, y, text):
    """The value of each point beside its whisker, on a side that the rising curves leave free."""
    labels = []
    counts = sorted({p[0] for line in points.values() for p in line})
    for c in counts:
        here = sorted(((p[1], name) for name, line in points.items() for p in line if p[0] == c), reverse=True)
        for rank, (t, name) in enumerate(here):
            if rank > 0:
                dx, dy, anchor = 6, 14, "start"
            else:
                dx, dy, anchor = (6, -8, "start") if c == counts[0] else (-6, -6, "end")
            labels.append(svg_text(x(c) + dx, y(t) + dy, text(t),
                                   f'fill="{COLORS[name]}" font-size="11" text-anchor="{anchor}"'))
    return labels


def stacked_chart(bars, title):
    """bars are (label, [(series, time in s)], detail): one column per compiler, its parts stacked from the bottom."""
    top = max(sum(t for _, t in parts) for _, parts, _ in bars)
    step = step_for(1000 * top)
    ymax = step * math.ceil(1000 * top / step)
    bottom = 60
    slot = (WIDTH - LEFT - 16) / len(bars)

    def y(ms):
        return HEIGHT - bottom - (HEIGHT - PLOT_TOP - bottom) * max(ms, 0) / ymax

    out = [svg_open(), svg_text(LEFT, 22, title, f'fill="{INK}" font-size="14"')]
    out.extend(legend([name for name, _ in bars[0][1]]))
    grid(out, y, ymax, step, WIDTH - 16, "ms")
    for k, (label, parts, detail) in enumerate(bars):
        center, base = LEFT + slot * (k + 0.5), 0.0
        for name, t in parts:
            ms = 1000 * max(t, 0)
            out.append(f'<rect x="{center - slot * 0.2:.1f}" y="{y(base + ms):.1f}" width="{slot * 0.4:.1f}" '
                       f'height="{y(base) - y(base + ms):.1f}" fill="{COLORS[name]}"/>')
            out.append(svg_text(center + slot * 0.2 + 8, (y(base) + y(base + ms)) / 2 + 4, f"+{1000 * t:.0f} ms"
                                if base else f"{1000 * t:.0f} ms", f'fill="{COLORS[name]}" font-weight="bold"'))
            base += ms
        out.extend([svg_text(center, y(base) - 8, f"{base:.0f} ms", f'fill="{INK}" text-anchor="middle"'),
                    svg_text(center, HEIGHT - bottom + 18, label, f'fill="{INK}" font-weight="bold" text-anchor="middle"'),
                    svg_text(center, HEIGHT - bottom + 32, detail, f'fill="{INK}" text-anchor="middle"')])
    return close(out)


def save(destination, name, text):
    destination.mkdir(parents=True, exist_ok=True)
    (destination / name).write_text(text, encoding="utf-8")


def image(name, alt):
    return f'<img src="bench/{name}" alt="{alt}"/>'


def include_parts(rows):
    """The parts of a bar, from the empty file up, each the time a file adds to the file below it."""
    cpu = {r["name"]: r["cpu"] for r in rows}
    peak = max(r["peak_kib"] for r in rows if r["name"] == "raberu") // 1024
    parts = [("empty", cpu["empty"]), ("standard", cpu["standard"] - cpu["empty"]),
             ("raberu", cpu["raberu"] - cpu["standard"])]
    return parts, f"peak {peak} MiB"


def options_lines(rows):
    """The compile time of each file, and the time per option, (T(n) - T(1)) / (n - 1) in each round."""
    times, added = {}, {}
    for form in (f for f in NAMES if any(r["form"] == f for r in rows)):
        line = sorted((r for r in rows if r["form"] == form), key=lambda r: r["count"])
        times[form] = [(r["count"], r["cpu"], r["low"], r["high"]) for r in line]
        added[form] = []
        for r in line[1:]:
            each = [1000 * (t - o) / (r["count"] - line[0]["count"])
                    for t, o in zip(r["rounds"], line[0]["rounds"], strict=True)]
            added[form].append((r["count"], statistics.median(each), min(each), max(each)))
    return times, added


def charts_of(data, compiler):
    rows = [p for p in data["points"] if p["compiler"] == compiler]
    times, added = options_lines([r for r in rows if r["kind"] == "options"])
    return {"include": include_parts([r for r in rows if r["kind"] == "include"]), "options": times, "option": added}


def highest(charts, kind):
    """The top of a chart, shared by the compilers so that their tabs read on one scale."""
    return max(p[3] for c in charts.values() for line in c[kind].values() for p in line)


def decades(charts):
    """The limits of the log axis of the times of the units, at 1, 2 or 5 times a power of ten, with room for the
    labels of the lowest and the highest points."""
    times = [p for c in charts.values() for line in c["options"].values() for p in line]
    return nice(min(p[1] for p in times) / 1.25, False), nice(max(p[1] for p in times) * 1.25, True)


def draw(charts, tag, version, tops, span, destination):
    axis = "number of options, log scale"
    title = f"Compile time by number of options, {version}"
    save(destination, f"{tag}-options.svg", line_chart(charts["options"], title, axis, "s", span[1], span[0]))
    title = f"Compile time per option, {version}"
    save(destination, f"{tag}-option.svg", line_chart(charts["option"], title, axis, "ms", tops["option"]))
    return {"options": image(f"{tag}-options.svg", f"Compile time by number of options, {version}"),
            "option": image(f"{tag}-option.svg", f"Compile time per option, {version}")}


def include_block(data, charts, destination):
    """One column per compiler measured, from its empty file up to RABERU."""
    bars = [(data["compilers"][c], *charts[c]["include"]) for c in COMPILERS if c in charts]
    title = f"Include cost, -std=c++20 {data.get('options', '')}"
    save(destination, "include.svg", stacked_chart(bars, title))
    return image("include.svg", "Include cost of RABERU")


def meta(data):
    items = [f"<b>Machine</b>: {data.get('cpu', 'an unknown CPU')}",
             f"<b>Date</b>: {data.get('date', 'unknown')}",
             f"<b>Compilers</b>: {' and '.join(data['compilers'].values())}, "
             f"with <code>-std=c++20 {data.get('options', '-O0')} -c</code>",
             f"<b>Rounds</b>: {data['runs']}. Each round compiles every file once, sequentially, starting one file "
             "further down the list than the previous round",
             f"<b>RABERU</b>: {data.get('raberu', 'unknown version')}"]
    return "<ul>\n{}\n</ul>".format("\n".join(f"<li>{item}</li>" for item in items))


def main(results, destination):
    data = json.loads(pathlib.Path(results).read_text(encoding="utf-8"))
    destination = pathlib.Path(destination)
    charts = {compiler: charts_of(data, compiler) for compiler in COMPILERS if compiler in data["compilers"]}
    blocks = {"meta": meta(data), "include": include_block(data, charts, destination)}
    tops = {kind: highest(charts, kind) for kind in KINDS}
    span = decades(charts)
    for compiler in COMPILERS:
        here = {}
        if compiler in charts:
            version = f"{data['compilers'][compiler]} {data.get('options', '')}"
            here = draw(charts[compiler], compiler, version, tops, span, destination)
        for kind in KINDS:
            blocks[f"{kind}-{compiler}"] = here.get(kind, f"<p>{compiler} was not measured in this build.</p>")
    for name, text in blocks.items():
        save(destination, f"bench-{name}.html", text + "\n")


if __name__ == "__main__":
    main(*sys.argv[1:])
