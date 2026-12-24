//======================================================================================================================
/*
  SPDX-FileCopyrightText: RABERU Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
//! [snippet]
#include <raberu/raberu.hpp>
#include <cstdint>
#include <iostream>
#include <type_traits>

struct color_keyword : rbr::as_keyword<color_keyword>
{
  using rbr::as_keyword<color_keyword>::operator=;

  template<typename T> static constexpr bool check()
  {
    return std::is_same_v<T, std::uint32_t>;
  }
};

inline constexpr color_keyword color = {};

int main()
{
  std::uint32_t const red = 0xFF0000;

  // color = 0xFF0000 does not compile, since 0xFF0000 is an int
  std::cout << rbr::settings(color = red);
}
//! [snippet]
