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

inline constexpr auto title = "title"_kw;
inline constexpr auto width = "width"_kw;
inline constexpr auto modal = "modal"_fl;

void create_window(rbr::concepts::settings auto const& settings)
{
  std::cout << settings;
}

template<rbr::concepts::option... Options>
void open_dialog(Options const&... options)
{
  auto const settings = rbr::settings(options...);
  std::cout << "Dialog: " << settings[title] << "\n";

  // The window takes every option but the title
  std::cout << "------------------------------\n";
  create_window(rbr::drop(title, settings));
  std::cout << "------------------------------\n";
}

int main()
{
  open_dialog(title = "Save", width = 800, modal);
}
//! [snippet]
