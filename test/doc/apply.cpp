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

inline constexpr auto width = "width"_kw;
inline constexpr auto height = "height"_kw;

template<rbr::concepts::option... Options>
void open_window(Options const&... options)
{
  std::cout << rbr::settings(options...);
}

int main()
{
  auto const defaults = rbr::settings(width = 800, height = 600);
  auto const window = rbr::merge(rbr::settings(height = 768), defaults);

  // The options of the merged settings become the arguments of open_window
  rbr::apply([](auto const&... options) { open_window(options...); }, window);
}
//! [snippet]
