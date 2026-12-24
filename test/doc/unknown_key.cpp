//======================================================================================================================
/*
  SPDX-FileCopyrightText: RABERU Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
//! [snippet]
#include <raberu/raberu.hpp>
#include <iostream>
#include <type_traits>

int main()
{
  using namespace rbr::literals;

  auto const window = rbr::settings("width"_kw = 800);

  // The settings have no height
  using height = decltype(window["height"_kw]);
  std::cout << std::boolalpha << std::is_same_v<height, rbr::unknown_key> << "\n";
}
//! [snippet]
