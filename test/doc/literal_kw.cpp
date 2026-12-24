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

  // The same literal binds the value and reads it back
  auto window = rbr::settings("width"_kw = 800);
  std::cout << window["width"_kw] << "\n";
}
//! [snippet]
