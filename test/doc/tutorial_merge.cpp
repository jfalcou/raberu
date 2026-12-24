//======================================================================================================================
/*
  SPDX-FileCopyrightText: RABERU Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
//! [snippet]
#include <raberu/raberu.hpp>
#include <iostream>
#include <string>

using namespace rbr::literals;

inline constexpr auto title = "title"_kw;
inline constexpr auto width = "width"_kw;

template<rbr::concepts::option... Options>
void open_dialog(Options const&... options)
{
  auto const defaults = rbr::settings(title = std::string{"Untitled"}, width = 640);
  auto const settings = rbr::merge(rbr::settings(options...), defaults);

  std::cout << settings[title] << ", " << settings[width] << "\n";
}

int main()
{
  open_dialog();
  open_dialog(width = 800);
  open_dialog(title = std::string{"Save"}, width = 800);
}
//! [snippet]
