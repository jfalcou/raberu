//======================================================================================================================
/*
  SPDX-FileCopyrightText: RABERU Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
//! [snippet]
#include <raberu/raberu.hpp>
#include <functional>
#include <iostream>

using namespace rbr::literals;

inline constexpr auto counter = rbr::keyword("counter"_id, rbr::like<int>);

template<rbr::concepts::option... Options> void tick(Options const&... options)
{
  auto const settings = rbr::settings(options...);
  std::cout << "counter: " << settings[counter] << "\n";
}

int main()
{
  int const calls = 41;

  // The keyword takes an int, or a reference to one
  tick(counter = calls);
  tick(counter = std::cref(calls));
}
//! [snippet]
