#error DO NOT INCLUDE - DOCUMENTATION PURPOSE ONLY

//==================================================================================================
//! @page setup Setup
//!
//! @tableofcontents
//!
//! @section setup-requirements Requirements
//!
//! **RABERU** is a header-only C++20 library. It is currently tested with these compilers:
//!
//! - g++ 13 and newer
//! - clang 18 and newer, and Apple clang 17
//! - Visual Studio 2022, MSVC 19.44
//! - clang-cl 19.1.5
//! - icpx 2025.0
//! - emscripten
//!
//! Installing **RABERU**, or fetching it from a CMake project, requires CMake 3.22 or newer.
//!
//! Using **RABERU** requires no build step, only its headers on the include path.
//!
//! @section setup-install Installation
//!
//! With CPM, FetchContent, or an installed clone, a CMake project links the target `raberu::raberu`, which
//! sets the include path and requires C++20.
//!
//! @subsection setup-cpm With CPM
//!
//! Add **RABERU** as a [CPM](https://github.com/cpm-cmake/CPM.cmake) package:
//!
//! @code{cmake}
//! cmake_minimum_required(VERSION 3.22)
//! project(raberu-cpm LANGUAGES CXX)
//!
//! # cpm.cmake comes from https://github.com/cpm-cmake/CPM.cmake#adding-cpm
//! include(cpm.cmake)
//!
//! CPMAddPackage ( NAME raberu
//!                 GIT_REPOSITORY "https://github.com/jfalcou/raberu.git"
//!                 GIT_TAG main
//!               )
//!
//! add_executable(test_raberu main.cpp)
//! target_link_libraries(test_raberu PUBLIC raberu::raberu)
//! @endcode
//!
//! @subsection setup-fetchcontent With FetchContent
//!
//! Declare **RABERU** as a `FetchContent` dependency:
//!
//! @code{cmake}
//! cmake_minimum_required(VERSION 3.22)
//! project(raberu-fetch LANGUAGES CXX)
//!
//! include(FetchContent)
//! FetchContent_Declare(raberu GIT_REPOSITORY "https://github.com/jfalcou/raberu.git" GIT_TAG main)
//! FetchContent_MakeAvailable(raberu)
//!
//! add_executable(test_raberu main.cpp)
//! target_link_libraries(test_raberu PUBLIC raberu::raberu)
//! @endcode
//!
//! @subsection setup-source With a git clone
//!
//! Clone **RABERU**, configure it without its tests, and install it under a prefix:
//!
//! @code
//! $ git clone https://github.com/jfalcou/raberu.git
//! $ cmake -S raberu -B build -DRABERU_BUILD_TEST=OFF -DCMAKE_INSTALL_PREFIX=path/to/install
//! $ cmake --install build
//! @endcode
//!
//! If `CMAKE_INSTALL_PREFIX` is not given, CMake installs **RABERU** under its default prefix,
//! `/usr/local` on Unix, which usually requires administrator rights.
//!
//! When the prefix is in `CMAKE_PREFIX_PATH`, a CMake project can find **RABERU** with `find_package`:
//!
//! @code{cmake}
//! cmake_minimum_required(VERSION 3.22)
//! project(raberu-install LANGUAGES CXX)
//!
//! find_package(raberu CONFIG REQUIRED)
//!
//! add_executable(test_raberu main.cpp)
//! target_link_libraries(test_raberu PUBLIC raberu::raberu)
//! @endcode
//!
//! If the project is not built with CMake, add the `include` directory of the prefix to its include
//! path.
//!
//! @subsection setup-standalone With the standalone file
//!
//! The branch `standalone` has **RABERU** as a single file, `raberu.hpp`. Download it into a directory
//! named `raberu`:
//!
//! @code
//! $ wget -P raberu https://raw.githubusercontent.com/jfalcou/raberu/refs/heads/standalone/raberu.hpp
//! @endcode
//!
//! Then add the parent of this directory to the include path. The file is included with
//! `#include <raberu/raberu.hpp>`, as with the other installations.
//!
//! @section setup-first First program
//!
//! The header `raberu/raberu.hpp` gives access to every type and function of **RABERU**. In this
//! program, the keyword `name` takes a `std::string`, and `operator<<` writes the settings:
//!
//! @include doc/regular.cpp
//!
//! <div class="section_buttons">
//!
//! | Previous | Next |
//! |:---------|-----:|
//! |  | [Named Parameters](@ref tutorial) |
//!
//! </div>
//==================================================================================================
