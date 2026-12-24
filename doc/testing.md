Testing RABERU {#testing}
==============

# Running the tests {#testing-run}

The tests build and run from the root of a [repository clone](@ref setup-git-clone). The configure step fetches
**COPACABANA** and **TTS**, unless `RABERU_EXTERNAL_DEPENDENCIES` is on:

```bash
cmake -S . -B build -G Ninja
cmake --build build --target raberu-test
ctest --test-dir build
```

The tests are outside the default target, so `cmake --build build` alone builds none of them.
`ctest` runs every test of the build tree, and `ctest -R` the tests whose name matches a regular expression, as in
`ctest --test-dir build -R unit.merge.exe`.

`-DCMAKE_CXX_COMPILER=<compiler>` on the configure line selects the test compiler.

`cmake --list-presets` lists the configure presets of `CMakePresets.json`. Each has a build preset of the same name,
which builds `raberu-test`, and each except `clang-compile-cost` has a test preset. They cover:

- the native compilers, such as `gcc`, `clang`, and `msvc`.
- the cross-compiled targets `wasm` and `android-arm64`.
- the sanitizer and coverage builds, such as `gcc-sanitize` and `clang-coverage`.

`cmake --preset gcc-sanitize` configures the build tree `build/gcc-sanitize`,
and each preset has its tree under `build/`.

# CMake options {#testing-options}

The build takes these CMake options:

| Option | Default | Effect |
|---|---|---|
| `RABERU_BUILD_TEST` | `ON` in the top-level project, `OFF` in a subproject | builds the tests |
| `RABERU_BUILD_DOCUMENTATION` | `OFF` | adds the target `raberu-doxygen` |
| `RABERU_BENCHMARK_DOCUMENTATION` | `OFF` | measures the compile-time cost of **RABERU** for the documentation |
| `RABERU_ENABLE_SANITIZERS` | `OFF` | builds the tests with ASan and UBSan |
| `RABERU_ENABLE_COVERAGE` | `OFF` | adds the target `raberu-coverage-report` |
| `RABERU_COMPILE_COST` | `OFF` | measures the peak memory and the CPU time that each test takes to compile |
| `RABERU_EXTERNAL_DEPENDENCIES` | `OFF` | uses the installed dependencies, and **COPACABANA** from `COPACABANA_SOURCE_DIR`, without fetching them |

Options are passed on the configure line, as in
`cmake -S . -B build-sanitize -G Ninja -DRABERU_ENABLE_SANITIZERS=ON`.

# Test layout {#testing-layout}

The `test` directory has four kinds of tests:

- `test/unit`: each source file is a [TTS](https://jfalcou.github.io/tts/) program, compiled to the test
  `unit.<file>.exe`.
- `test/doc`: each source file is a documentation example, compiled to the test `doc.<file>.exe`.
- `test/failure`: each source file is a program that must not compile. Its test `failure.<file>.exe` passes when the
  file fails to compile and the compiler output contains the text of each of its `// build error:` lines. A `// build error-gcc:` or
  `// build error-clang:` line applies to that compiler alone.
- `test/integration`: the projects that the integration workflow builds. Each gets **RABERU** in one of three ways:
  by CPM, by FetchContent, or as an installed package.

A source file added to `test/unit`, `test/doc`, or `test/failure` becomes a test at the next build, which collects
the `.cpp` files of these directories again. A unit test source file begins with the license banner, as
`test/unit/version.cpp` does:

@include unit/version.cpp

`test/toolchain/run_wasm.sh` runs the tests of the `wasm` preset with Node.js.
