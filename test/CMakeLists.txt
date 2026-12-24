##======================================================================================================================
##  SPDX-FileCopyrightText: RABERU Project Contributors
##  SPDX-License-Identifier: BSL-1.0
##======================================================================================================================
copa_setup_test_targets()

copa_glob_unit(QUIET PATTERN "unit/*.cpp" INTERFACE raberu_tests)
copa_glob_unit(QUIET PATTERN "doc/*.cpp" INTERFACE raberu_tests)
copa_glob_failure_unit(QUIET PATTERN "failure/*.cpp" INTERFACE raberu_tests)
copa_glob_failure_unit(
  QUIET
  RELATIVE ${PROJECT_SOURCE_DIR}/doc
  PATTERN "errors/*.cpp"
  INTERFACE raberu_tests)
