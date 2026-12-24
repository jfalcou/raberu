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

// The identifier names a keyword restricted to floating-point types
inline constexpr auto opacity =
  rbr::keyword("opacity"_id, rbr::if_<std::is_floating_point>);

int main()
{
  auto window = rbr::settings(opacity = 0.5);
  std::cout << window[opacity] << "\n";
}
//! [snippet]
