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

  // The flag is set by its presence in the settings
  auto window = rbr::settings("modal"_fl);
  std::cout << std::boolalpha << window["modal"_fl] << " " << window["resizable"_fl]
            << "\n";
}
//! [snippet]
