//======================================================================================================================
/*
  SPDX-FileCopyrightText: RABERU Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
//! [snippet]
#include <raberu/raberu.hpp>
#include <iostream>

using namespace rbr::literals;

// The width accepts an int alone
inline constexpr auto width = rbr::keyword("width"_id, rbr::only<int>);

int main()
{
  std::cout << rbr::settings(width = 800);
}
//! [snippet]
