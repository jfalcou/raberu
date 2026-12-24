<img src="doc/logo.svg" alt="RABERU logo: a red split ring inside a red square frame" width="8%" align="left"/>

# RABERU - Fancy Named Parameter Library

[![Integration](https://github.com/jfalcou/raberu/actions/workflows/integration.yml/badge.svg)](https://github.com/jfalcou/raberu/actions/workflows/integration.yml)
[![Coverage](https://img.shields.io/endpoint?url=https://jfalcou.github.io/raberu/coverage/badge.json&style=plastic&cacheSeconds=1800)](https://jfalcou.github.io/raberu/coverage/)
[![CI](https://github.com/jfalcou/raberu/actions/workflows/ci.yml/badge.svg?event=schedule)](https://github.com/jfalcou/raberu/actions/workflows/ci.yml?query=event%3Aschedule)

[![Release](https://img.shields.io/github/v/release/jfalcou/raberu?style=plastic&label=release)](https://github.com/jfalcou/raberu/releases/latest)
[![License](https://img.shields.io/badge/license-BSL-green?style=plastic)](./LICENSE.md)
[![DOI](https://img.shields.io/badge/DOI-10.5281%2Fzenodo.25151965-blue?style=plastic)](https://doi.org/10.5281/zenodo.25151965)
[![Discord](https://img.shields.io/discord/692734675726237696?style=plastic)](https://discord.gg/8A4Q4HkhcW)

<br clear="left"/>

**RABERU** is a C++20 library for functions with named parameters, which a call passes in any order. A named
parameter is an argument passed with its name rather than by its position in the call, as in `width = 800`.

## Features

- **Keywords**: created by the literals `_kw` and `_fl`, the classes `rbr::keyword` and `rbr::flag`, or a class
  derived from `rbr::as_keyword`.
- **Settings**: `rbr::settings` gathers the options of a call and reads them by keyword, with a default value for an
  absent option.
- **Checks**: `rbr::only`, `rbr::like`, and `rbr::if_` restrict the values a keyword accepts.
- **Constant expressions**: keywords, options, and settings are usable in constant expressions.
- **Single header**: the header `<raberu/raberu.hpp>` contains the whole library and includes only `<compare>`,
  `<cstddef>`, and `<type_traits>`. The CMake target `raberu::raberu` sets the include path and the C++20 standard.
- **Version**: `rbr::version` gives the major and minor version numbers, and `rbr::codename` the release name.

## Example

The function `replicate` reads its two parameters by name, so a call passes them in either order:

```cpp
#include <raberu/raberu.hpp>
#include <string>
#include <iostream>

auto replicate(rbr::concepts::option auto p0, rbr::concepts::option auto p1)
{
  using namespace rbr::literals;

  auto const params = rbr::settings(p0, p1);
  return std::string(params["replication"_kw], params["letter"_kw]);
}

int main()
{
  using namespace rbr::literals;

  std::cout << replicate("replication"_kw = 9, "letter"_kw = 'z') << "\n";
  std::cout << replicate("letter"_kw = '!', "replication"_kw = 3) << "\n";
}
```

Run this program on [Compiler Explorer](https://godbolt.org/z/7voM4YnW9).

## Installation

With [CPM.cmake](https://github.com/cpm-cmake/CPM.cmake):

```cmake
CPMAddPackage(NAME raberu GITHUB_REPOSITORY jfalcou/raberu GIT_TAG v3.0.0)
add_executable(my_app main.cpp)
target_link_libraries(my_app PRIVATE raberu::raberu)
```

**RABERU** can also be fetched by [FetchContent](https://jfalcou.github.io/raberu/setup.html#setup-fetchcontent),
[cloned with Git](https://jfalcou.github.io/raberu/setup.html#setup-git-clone), or downloaded as a
[single header](https://jfalcou.github.io/raberu/setup.html#setup-standalone).

## Supported Compilers

**RABERU** compiles as C++20 with one of these compilers:

| Compiler | Minimum version |
|---|---|
| GCC | 13 |
| Clang | 18 |
| Apple Clang | 17 |
| MSVC | 19.44, with Visual Studio 2022 |
| clang-cl | 19.1.5 |
| Intel ICPX | 2025.0 |
| Emscripten | 5.0.5 |

## Documentation

The **RABERU** documentation is online at [https://jfalcou.github.io/raberu](https://jfalcou.github.io/raberu).

## Building and Testing

```bash
cmake -S . -B build -G Ninja
cmake --build build --target raberu-test
ctest --test-dir build
```

`cmake --list-presets` lists the presets in `CMakePresets.json`, one per compiler and configuration.

| Option | Default | Effect |
|---|---|---|
| `RABERU_BUILD_TEST` | `ON` in the top-level project, `OFF` in a subproject | builds the tests |
| `RABERU_BUILD_DOCUMENTATION` | `OFF` | adds the target `raberu-doxygen` |
| `RABERU_BENCHMARK_DOCUMENTATION` | `OFF` | measures the compile-time cost of **RABERU** for the documentation |
| `RABERU_ENABLE_SANITIZERS` | `OFF` | builds the tests with ASan and UBSan |
| `RABERU_ENABLE_COVERAGE` | `OFF` | adds the target `raberu-coverage-report` |
| `RABERU_COMPILE_COST` | `OFF` | measures the peak memory and the CPU time that each test takes to compile |
| `RABERU_EXTERNAL_DEPENDENCIES` | `OFF` | uses the installed dependencies, and **COPACABANA** from `COPACABANA_SOURCE_DIR`, without fetching them |

## Contributing

Bug reports and feature requests are filed as [issues](https://github.com/jfalcou/raberu/issues), and changes are submitted as pull
requests.
A pull request follows the [contribution guide](CONTRIBUTING.md).

The project's [pre-commit](https://pre-commit.com/) hooks format the code before each commit, once
`cmake --build build --target raberu-setup-hooks` installs them.

Every participant follows the [code of conduct](CODE_OF_CONDUCT.md).

## License

**RABERU** is distributed under the [Boost Software License, Version 1.0](https://opensource.org/licenses/BSL-1.0):

```text
Boost Software License - Version 1.0 - August 17th, 2003

Copyright : RABERU Project Contributors

Permission is hereby granted, free of charge, to any person or organization obtaining a copy of the
software and accompanying documentation covered by this license (the "Software") to use, reproduce,
display, distribute, execute, and transmit the Software, and to prepare derivative works of the
Software, and to permit third-parties to whom the Software is furnished to do so, all subject to the
following:

The copyright notices in the Software and this entire statement, including the above license grant,
this restriction and the following disclaimer, must be included in all copies of the Software, in
whole or in part, and all derivative works of the Software, unless such copies or derivative works
are solely in the form of machine-executable object code generated by a source language processor.

THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR IMPLIED, INCLUDING BUT
NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE, TITLE AND
NON-INFRINGEMENT. IN NO EVENT SHALL THE COPYRIGHT HOLDERS OR ANYONE DISTRIBUTING THE SOFTWARE
BE LIABLE FOR ANY DAMAGES OR OTHER LIABILITY, WHETHER IN CONTRACT, TORT OR OTHERWISE, ARISING
FROM, OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE SOFTWARE.
```
