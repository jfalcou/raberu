/**
  RABERU - Fancy Parameters Library
  Copyright : RABERU Project Contributors
  SPDX-License-Identifier: BSL-1.0
**/
#include <raberu/raberu.hpp>
#include <iostream>

template<rbr::literals::str Name> void greet()
{
  std::cout << "Hello " << Name.value() << "\n";
}

int main()
{
  // The string is a template argument
  greet<"Jane">();
}
