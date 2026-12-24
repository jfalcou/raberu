##======================================================================================================================
##  SPDX-FileCopyrightText: RABERU Project Contributors
##  SPDX-License-Identifier: BSL-1.0
##======================================================================================================================

##======================================================================================================================
## Compiler options for Tests
##======================================================================================================================
add_library(raberu_tests INTERFACE)

target_compile_features(raberu_tests INTERFACE cxx_std_20)

set(RABERU_WARNINGS -Werror -Wall -Wextra -Wunused-variable -Wshadow)

if(CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  if(CMAKE_CXX_COMPILER_FRONTEND_VARIANT STREQUAL "MSVC")
    target_compile_options(raberu_tests INTERFACE $<$<COMPILE_LANGUAGE:CXX>:/W3 /EHsc>)
  else()
    target_compile_options(raberu_tests INTERFACE $<$<COMPILE_LANGUAGE:CXX>:${RABERU_WARNINGS} -Wdocumentation>)
  endif()
elseif(CMAKE_CXX_COMPILER_ID STREQUAL "MSVC")
  target_compile_options(raberu_tests INTERFACE $<$<COMPILE_LANGUAGE:CXX>:/W3 /EHsc /Zc:preprocessor>)
else()
  target_compile_options(raberu_tests INTERFACE $<$<COMPILE_LANGUAGE:CXX>:${RABERU_WARNINGS}>)
endif()

target_include_directories(raberu_tests INTERFACE ${PROJECT_SOURCE_DIR}/test ${PROJECT_SOURCE_DIR}/include)

target_link_libraries(raberu_tests INTERFACE tts::tts)
