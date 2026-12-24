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
  std::cout << "raberu " << rbr::version.major << '.' << rbr::version.minor << "\n";
  std::cout << rbr::codename << "\n";
}
//! [snippet]
