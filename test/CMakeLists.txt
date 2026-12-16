##======================================================================================================================
##  RABERU - Fancy Named Parameter Library
##  Copyright : RABERU Project Contributors
##  SPDX-License-Identifier: BSL-1.0
##======================================================================================================================
copa_setup_test_targets()
set(TEST_ROOT "${CMAKE_SOURCE_DIR}/test")

copa_glob_unit(
  PATTERN "unit/*.cpp"
  QUIET
  RELATIVE ${TEST_ROOT}
  INTERFACE raberu_test)

copa_glob_unit(
  PATTERN "doc/*.cpp"
  QUIET
  RELATIVE ${TEST_ROOT}
  INTERFACE raberu_test)

copa_glob_failure_unit(
  PATTERN "failure/*.cpp"
  QUIET
  RELATIVE ${TEST_ROOT}
  INTERFACE raberu_test)

copa_glob_failure_unit(
  PATTERN "errors/*.cpp"
  QUIET
  RELATIVE ${CMAKE_SOURCE_DIR}/doc
  INTERFACE raberu_test)
