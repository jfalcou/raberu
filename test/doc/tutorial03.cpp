//======================================================================================================================
/*
  SPDX-FileCopyrightText: RABERU Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
//! [snippet]
#include <raberu/raberu.hpp>
#include <iostream>

int main()
{
  using namespace rbr::literals;

  int i = 77;
  auto options = rbr::settings("size"_kw = 75ULL, "transparent"_fl);

  std::cout << options["size"_kw] << "\n";
  std::cout << options["transparent"_fl] << "\n";
  std::cout << options["value"_kw | 13.37] << "\n";
  std::cout << options["value"_kw | [&i](auto const&) { return ++i; }] << "\n\n";

  std::cout << "i = " << i << "\n";
}
//! [snippet]
