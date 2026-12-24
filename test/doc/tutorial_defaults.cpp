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

int screen_height()
{
  std::cout << "screen_height() is called\n";
  return 1080;
}

template<rbr::concepts::option... Options>
void open_window(Options const&... options)
{
  auto const settings = rbr::settings(options...);

  // The function computes the height only when the call gives none
  int const h = settings[height | [](auto const&) { return screen_height(); }];
  std::cout << settings[width | 800] << " x " << h << "\n";
}

int main()
{
  open_window();
  open_window(height = 768, width = 1024);
}
//! [snippet]
