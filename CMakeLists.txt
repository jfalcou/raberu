##======================================================================================================================
##  RABERU - Fancy Named Parameter Library
##  Copyright : RABERU Project Contributors
##  SPDX-License-Identifier: BSL-1.0
##======================================================================================================================
cmake_minimum_required(VERSION 3.22)
project(raberu LANGUAGES CXX)

##======================================================================================================================

##======================================================================================================================
include(${PROJECT_SOURCE_DIR}/cmake/dependencies.cmake)

##======================================================================================================================
## Project setup via copacabana
##======================================================================================================================
set(CMAKE_MODULE_PATH ${CMAKE_MODULE_PATH} ${PROJECT_SOURCE_DIR}/cmake ${COPACABANA_SOURCE_DIR}/copacabana/cmake)
include(${COPACABANA_SOURCE_DIR}/copacabana/cmake/copacabana.cmake)

copa_add_option(RABERU_BUILD_TEST "Build tests for Raberu" ${PROJECT_IS_TOP_LEVEL} LABEL "Unit tests")
copa_add_option(RABERU_BUILD_DOCUMENTATION "Build Doxygen for Raberu" OFF LABEL "Doxygen")
copa_add_option(RABERU_BENCHMARK_DOCUMENTATION "Measure the compile-time cost of RABERU in the documentation" OFF)
copa_add_option(RABERU_ENABLE_SANITIZERS "Build tests with AddressSanitizer + UndefinedBehaviorSanitizer" OFF
                LABEL "Sanitizers")
copa_add_option(RABERU_ENABLE_COVERAGE "Build tests with code coverage instrumentation" OFF LABEL "Coverage")
copa_add_option(RABERU_COMPILE_COST "Measure what every test unit costs to compile" OFF)
copa_add_option(RABERU_EXTERNAL_DEPENDENCIES "Take dependencies from the environment instead of fetching them" OFF)

if(RABERU_BUILD_TEST)
  raberu_get_package(TTS)
  include(${PROJECT_SOURCE_DIR}/cmake/compiler.cmake)
endif()
copa_project_version(
  MAJOR 2
  MINOR 0
  PATCH 0
  REPOSITORY https://github.com/jfalcou/raberu)

##======================================================================================================================
## Summary Display
##======================================================================================================================
copa_show_options()

if(NOT RABERU_QUIET)
  set(QUIET_OPTION "")
else()
  set(QUIET_OPTION "QUIET")
endif()

##======================================================================================================================
## Install Process setup
##======================================================================================================================
copa_setup_install(
  LIBRARY raberu
  FEATURES cxx_std_20
  DOC ${PROJECT_SOURCE_DIR}/LICENSE.md
  INCLUDE ${PROJECT_SOURCE_DIR}/include/raberu)

##======================================================================================================================
## Setup doxygen
##======================================================================================================================
if(RABERU_BUILD_DOCUMENTATION)
  copa_setup_doxygen(
    ${QUIET_OPTION}
    TARGET raberu-doxygen
    DESTINATION "${PROJECT_BINARY_DIR}/doc"
    GODBOLT_LIBRARIES raberu
    GODBOLT_COMPILER clang1600
    GODBOLT_OPTIONS "-O3 -std=c++20 -DNDEBUG"
    COLOR_HUE 6
    COLOR_SATURATION 66
    COLOR_LIGHTNESS 51)

  if(RABERU_BENCHMARK_DOCUMENTATION)
    add_subdirectory(benchmarks/compile-time)
    add_dependencies(raberu-doxygen raberu-compile-bench)
  else()
    foreach(block meta include options-gcc options-clang option-gcc option-clang)
      file(WRITE "${PROJECT_BINARY_DIR}/doc/bench/bench-${block}.html"
           "<p>This build of the documentation did not run the measures.</p>\n")
    endforeach()
  endif()
endif()

##======================================================================================================================
## Tests setup
##======================================================================================================================
if(RABERU_BUILD_TEST)
  if(RABERU_ENABLE_SANITIZERS)
    copa_setup_sanitizers(raberu_test ENABLE_ASAN ENABLE_UBSAN)
  endif()

  include(CTest)
  enable_testing()
  add_custom_target(raberu-unit COMMENT "[raberu] - Building the unit tests")
  add_subdirectory(test)

  # After the test targets exist, so the coverage targets can depend on them
  if(RABERU_ENABLE_COVERAGE)
    copa_setup_coverage(raberu_test)
  endif()

  # clang only: -fproc-stat-report is its flag. After the test targets, as the measurement rebuilds them.
  if(RABERU_COMPILE_COST)
    copa_setup_compile_cost(raberu_test)
  endif()
endif()
