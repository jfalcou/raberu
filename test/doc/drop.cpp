//======================================================================================================================
/*
  SPDX-FileCopyrightText: RABERU Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
//! [snippet]
#include <raberu/raberu.hpp>
#include <iostream>
#include <string>

int main()
{
  using namespace rbr::literals;
  constexpr auto aligned = "aligned"_fl;
  constexpr auto transparent = "transparent"_fl;

  rbr::settings v("surname"_kw = std::string{"john"}, "value"_kw = 3.f, aligned,
                  transparent);

  std::cout << v << "\n";

  auto unaligned = rbr::drop(aligned, v);
  auto unnamed = rbr::drop("surname"_kw, v);

  std::cout << unaligned << "\n";
  std::cout << unnamed << "\n";
}
//! [snippet]
