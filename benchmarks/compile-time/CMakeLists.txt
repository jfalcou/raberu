##======================================================================================================================
##  RABERU - Fancy Named Parameter Library
##  Copyright : RABERU Project Contributors
##  SPDX-License-Identifier: BSL-1.0
##======================================================================================================================
find_package(Python3 REQUIRED COMPONENTS Interpreter)
find_program(RABERU_BENCH_GXX NAMES g++)
find_program(RABERU_BENCH_CLANGXX NAMES clang++)

set(RABERU_BENCH_OPTIONS "-O0" CACHE STRING "Options every measured compilation gets")
set(RABERU_BENCH_RUNS 8 CACHE STRING "Compilations per measured point")
set(RABERU_BENCH_COUNTS "1;8;16;32;64;128;256" CACHE STRING "Numbers of options in the measured settings")

execute_process(
  COMMAND git -c safe.directory=* rev-parse --short HEAD
  WORKING_DIRECTORY "${PROJECT_SOURCE_DIR}"
  OUTPUT_VARIABLE RABERU_BENCH_COMMIT
  OUTPUT_STRIP_TRAILING_WHITESPACE ERROR_QUIET)
if(RABERU_BENCH_COMMIT)
  set(RABERU_BENCH_VERSION "commit ${RABERU_BENCH_COMMIT}")
else()
  set(RABERU_BENCH_VERSION "version ${PROJECT_VERSION}")
endif()

set(COMPILERS "")
if(RABERU_BENCH_GXX)
  list(APPEND COMPILERS "--compiler=gcc=${RABERU_BENCH_GXX}")
endif()
if(RABERU_BENCH_CLANGXX)
  list(APPEND COMPILERS "--compiler=clang=${RABERU_BENCH_CLANGXX}")
endif()

set(BENCH_DIR "${CMAKE_CURRENT_BINARY_DIR}")
add_custom_target(
  raberu-compile-bench
  COMMAND ${Python3_EXECUTABLE} "${CMAKE_CURRENT_SOURCE_DIR}/generate.py" "${BENCH_DIR}/units"
          "--options=${RABERU_BENCH_COUNTS}"
  COMMAND
    ${Python3_EXECUTABLE} "${CMAKE_CURRENT_SOURCE_DIR}/measure.py" "${BENCH_DIR}/units" "${BENCH_DIR}/results.json"
    ${COMPILERS} "--include=${PROJECT_SOURCE_DIR}/include" "--version=${RABERU_BENCH_VERSION}"
    "--options=${RABERU_BENCH_OPTIONS}" --runs ${RABERU_BENCH_RUNS}
  COMMAND ${Python3_EXECUTABLE} "${CMAKE_CURRENT_SOURCE_DIR}/plot.py" "${BENCH_DIR}/results.json"
          "${PROJECT_BINARY_DIR}/doc/bench"
  COMMENT "[raberu] - Measuring what including RABERU and using its options cost to compile"
  USES_TERMINAL VERBATIM)
