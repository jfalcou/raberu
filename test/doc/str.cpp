//======================================================================================================================
/*
  SPDX-FileCopyrightText: RABERU Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
//! [snippet]
#include <raberu/raberu.hpp>
#include <iostream>

template<rbr::literals::str Name> void greet()
{
  std::cout << "Hello " << Name.data() << "\n";
}

int main()
{
  // The string is a template argument
  greet<"Jane">();
}
//! [snippet]
