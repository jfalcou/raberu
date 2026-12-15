/**
  RABERU - Fancy Parameters Library
  Copyright : RABERU Project Contributors
  SPDX-License-Identifier: BSL-1.0
**/
#include <raberu/raberu.hpp>
#include <iostream>
#include <type_traits>

int main()
{
  using namespace rbr::literals;

  auto const window = rbr::settings("width"_kw = 800, "opacity"_kw = 0.5);

  // rbr::types is the default list of rbr::result::values_t
  using values = rbr::result::values_t<std::remove_const_t<decltype(window)>>;
  std::cout << std::boolalpha
            << std::is_same_v<values, rbr::types<int, double>> << "\n";
}
