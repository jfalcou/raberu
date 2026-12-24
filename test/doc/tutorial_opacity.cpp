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

struct opacity_keyword : rbr::as_keyword<opacity_keyword>
{
  using rbr::as_keyword<opacity_keyword>::operator=;

  template<typename T> static constexpr bool check()
  {
    return std::is_floating_point_v<T>;
  }
};

inline constexpr opacity_keyword opacity = {};

int main()
{
  float const half = 0.5f;

  // opacity = 1 does not compile, since 1 is an int
  auto const options = rbr::settings(opacity = half);

  std::cout << options[opacity] << "\n";
}
//! [snippet]
