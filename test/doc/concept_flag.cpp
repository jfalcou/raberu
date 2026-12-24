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

template<rbr::concepts::keyword K> void describe(K const&)
{
  // A flag takes no value, any other keyword takes one
  if constexpr (rbr::concepts::flag<K>) std::cout << "flag\n";
  else std::cout << "keyword\n";
}

int main()
{
  describe("modal"_fl);
  describe("width"_kw);
}
//! [snippet]
