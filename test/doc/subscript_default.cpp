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

  std::cout << options["size"_kw | 10ULL] << "\n";
  std::cout << options["value"_kw | 13.37] << "\n";
  std::cout << options["modal"_fl | [&i](auto const&) { return i++; }] << "\n";
  std::cout << "i = " << i << "\n";
}
//! [snippet]
