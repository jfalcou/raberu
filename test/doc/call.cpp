//======================================================================================================================
/*
  SPDX-FileCopyrightText: RABERU Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
//! [snippet]
#include <raberu/raberu.hpp>
#include <iostream>

int compute()
{
  std::cout << "computed: ";
  return 600;
}

int main()
{
  using namespace rbr::literals;

  auto const window = rbr::settings("width"_kw = 800);

  // The function runs for the height alone, which has no value
  std::cout << window["width"_kw | rbr::call(compute)] << "\n";
  std::cout << window["height"_kw | rbr::call(compute)] << "\n";
}
//! [snippet]
