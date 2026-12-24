Installation {#setup}
============

# Prerequisites

- C++ standard: C++20.
- Compilers, in these versions or later:
  - GCC 13
  - Clang 18
  - Apple Clang 17
  - MSVC 19.44, with Visual Studio 2022
  - clang-cl 19.1.5
  - Intel ICPX 2025.0
  - Emscripten 5.0.5
- CMake 3.24 or later, except for the single header, which needs only a compiler.
- Ninja, which `-G Ninja` selects as the CMake generator.

With CPM, FetchContent, or a clone, the configure step fetches the
[**COPACABANA**](https://github.com/jfalcou/copacabana) CMake functions. When
[`RABERU_EXTERNAL_DEPENDENCIES`](@ref testing-options) is on, it takes them from `COPACABANA_SOURCE_DIR` instead.

# Installation

Each method provides the library as the header `<raberu/raberu.hpp>`. The CMake target to link is `raberu::raberu`,
which sets the include path and enables C++20 in the targets linked to it.

## CPM {#setup-cpm}

With [CPM.cmake](https://github.com/cpm-cmake/CPM.cmake) included in the project:

```cmake
CPMAddPackage(NAME raberu GITHUB_REPOSITORY jfalcou/raberu GIT_TAG v3.0.0)
add_executable(my_app main.cpp)
target_link_libraries(my_app PRIVATE raberu::raberu)
```

## FetchContent {#setup-fetchcontent}

FetchContent declares the library at a tag and makes its target available:

```cmake
include(FetchContent)
FetchContent_Declare(raberu GIT_REPOSITORY https://github.com/jfalcou/raberu.git GIT_TAG v3.0.0)
FetchContent_MakeAvailable(raberu)
add_executable(my_app main.cpp)
target_link_libraries(my_app PRIVATE raberu::raberu)
```

## Git clone {#setup-git-clone}

The library is header-only, so it installs without a build step. `cmake --install` copies the header under the
install prefix. The default prefix is `/usr/local`, where writing requires root privileges:

```bash
git clone https://github.com/jfalcou/raberu.git
cmake -S raberu -B raberu/build -G Ninja -DRABERU_BUILD_TEST=OFF
sudo cmake --install raberu/build
```

`--prefix <prefix>` installs under a directory of the user's choice:

```bash
cmake --install raberu/build --prefix <prefix>
```

A project configured with `-DCMAKE_PREFIX_PATH=<prefix>` finds the library with:

```cmake
find_package(raberu CONFIG REQUIRED)
add_executable(my_app main.cpp)
target_link_libraries(my_app PRIVATE raberu::raberu)
```

Without CMake, the prefix's `include` subdirectory goes on the compiler's include path.

## Single header {#setup-standalone}

The repository's `include/raberu/raberu.hpp` contains the whole library. The command downloads it into
`include/raberu`, where `include` is on the project's include path:

```bash
wget -P include/raberu https://raw.githubusercontent.com/jfalcou/raberu/refs/tags/v3.0.0/include/raberu/raberu.hpp
```

# First program {#setup-first}

The program binds a `std::string` to the keyword `full_name` and prints the settings that contain it:

@godbolt{doc/regular.cpp,snippet}
