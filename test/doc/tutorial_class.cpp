//======================================================================================================================
/*
  SPDX-FileCopyrightText: RABERU Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
//! [snippet]
#include <raberu/raberu.hpp>
#include <iostream>

struct color_keyword : rbr::as_keyword<color_keyword>
{
  using rbr::as_keyword<color_keyword>::operator=;
};

inline constexpr color_keyword color = {};

int main()
{
  std::cout << rbr::settings(color = 0xFF0000);
}
//! [snippet]
