#!/usr/bin/env python3
##======================================================================================================================
##  RABERU - Fancy Named Parameter Library
##  Copyright : RABERU Project Contributors
##  SPDX-License-Identifier: BSL-1.0
##======================================================================================================================
"""Write the benchmark units: the include of RABERU, and a settings of n options read back, per keyword form.

    generate.py <dir> [--options 1,8,16,32,64,128,256]

<dir>/include-empty.cpp is empty, include-standard.cpp includes the standard headers of RABERU, and
include-raberu.cpp includes RABERU.
<dir>/options-<form>-<n>.cpp builds an rbr::settings of n options and returns the sum of their values, with
keywords made by the literal _kw or by classes derived from rbr::as_keyword.
"""
import argparse
import pathlib
import shutil

INCLUDES = {
  "empty": "",
  "standard": "#include <cstddef>\n#include <type_traits>\n",
  "raberu": "#include <raberu/raberu.hpp>\n",
}

FORMS = {
  "literal": {
    "head": "#include <raberu/raberu.hpp>\n\nusing namespace rbr::literals;\n",
    "keyword": '"k{i}"_kw',
    "declare": "",
  },
  "class": {
    "head": "#include <raberu/raberu.hpp>\n",
    "keyword": "k{i}",
    "declare": "\nstruct k{i}_t : rbr::as_keyword<k{i}_t>\n{{\n  using rbr::as_keyword<k{i}_t>::operator=;\n}};\n\n"
               "inline constexpr k{i}_t k{i} = {{}};\n",
  },
}


def options(form, n):
    spec = FORMS[form]
    keys = [spec["keyword"].format(i=i) for i in range(n)]
    declarations = "".join(spec["declare"].format(i=i) for i in range(n))
    stored = ", ".join(f"{k} = {i}" for i, k in enumerate(keys))
    read = " + ".join(f"s[{k}]" for k in keys)
    return (f"{spec['head']}{declarations}\nint read()\n{{\n  rbr::settings s({stored});\n"
            f"  return {read};\n}}\n")


def counts(text):
    return [int(n) for n in text.replace(";", ",").split(",") if n]


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("output")
    ap.add_argument("--options", type=counts, default="1,8,16,32,64,128,256")
    args = ap.parse_args()

    root = pathlib.Path(args.output)
    shutil.rmtree(root, ignore_errors=True)
    root.mkdir(parents=True)
    for name, text in INCLUDES.items():
        (root / f"include-{name}.cpp").write_text(text)
    for form in FORMS:
        for n in args.options:
            (root / f"options-{form}-{n}.cpp").write_text(options(form, n))


if __name__ == "__main__":
    main()
