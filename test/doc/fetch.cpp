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

  std::cout << rbr::fetch("transparent"_fl, options) << "\n";
  std::cout << rbr::fetch("size"_kw, "size"_kw = 75ULL, "transparent"_fl) << "\n";
  std::cout << rbr::fetch("value"_kw | 13.37, "size"_kw = 75ULL, "transparent"_fl)
            << "\n";
  std::cout << rbr::fetch("value"_kw | 13.37, options) << "\n";
  std::cout << rbr::fetch(
                 "modal"_fl | [&i](auto const&) { return i++; }, "size"_kw = 75ULL,
                 "transparent"_fl)
            << "\n\n";

  std::cout << "i = " << i << "\n";
}
//! [snippet]
