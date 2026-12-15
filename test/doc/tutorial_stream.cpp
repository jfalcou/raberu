/**
  RABERU - Fancy Parameters Library
  Copyright : RABERU Project Contributors
  SPDX-License-Identifier: BSL-1.0
**/
#include <raberu/raberu.hpp>
#include <iostream>
#include <type_traits>

using namespace rbr::literals;

inline constexpr auto width = rbr::keyword<int>("width"_id);
inline constexpr auto opacity = rbr::keyword<std::is_floating_point>("opacity"_id);

int main()
{
  std::cout << rbr::settings("size"_kw = 75ULL, "transparent"_fl, width = 800,
                             opacity = 0.5);
}
