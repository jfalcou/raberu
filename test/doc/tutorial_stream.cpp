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

using namespace rbr::literals;

inline constexpr auto width = rbr::keyword("width"_id, rbr::only<int>);
inline constexpr auto opacity =
  rbr::keyword("opacity"_id, rbr::if_<std::is_floating_point>);

int main()
{
  std::cout << rbr::settings("size"_kw = 75ULL, "transparent"_fl, width = 800,
                             opacity = 0.5);
}
//! [snippet]
