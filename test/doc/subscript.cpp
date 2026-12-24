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

  auto options = rbr::settings("size"_kw = 75ULL, "transparent"_fl);

  std::cout << options["size"_kw] << "\n";
  std::cout << std::boolalpha << options["transparent"_fl] << "\n";
  std::cout << options["modal"_fl] << "\n";
}
//! [snippet]
