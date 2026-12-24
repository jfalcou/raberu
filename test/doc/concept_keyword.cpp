//======================================================================================================================
/*
  SPDX-FileCopyrightText: RABERU Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
//! [snippet]
#include <raberu/raberu.hpp>
#include <iostream>

using namespace rbr::literals;

template<rbr::concepts::keyword K> void set(K const& k, int value)
{
  std::cout << rbr::settings(k = value);
}

int main()
{
  // The function takes the keyword itself
  set("width"_kw, 800);
}
//! [snippet]
