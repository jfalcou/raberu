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

inline constexpr auto text = "text"_kw;
inline constexpr auto size = "size"_kw;
inline constexpr auto color = "color"_kw;

// A text is mandatory
template<rbr::concepts::option... Options>
requires(rbr::settings<Options...>::contains(text))
void write(Options const&... options)
{
  std::cout << rbr::settings(options...)[text] << "\n";
}

// A size, a color, or both
template<rbr::concepts::option... Options>
requires(rbr::settings<Options...>::contains_any(size, color))
void restyle(Options const&... options)
{
  auto const settings = rbr::settings(options...);
  std::cout << "size " << settings[size | 12] << ", color " << settings[color | 0]
            << "\n";
}

// A color has no effect on the scaled size, so it is refused
template<rbr::concepts::option... Options>
requires(rbr::settings<Options...>::contains_none(color))
int scaled_size(Options const&... options)
{
  return 2 * rbr::settings(options...)[size | 12];
}

// A text and an optional size, nothing else
template<rbr::concepts::option... Options>
requires(rbr::settings<Options...>::contains(text) &&
         rbr::settings<Options...>::contains_only(text, size))
void label(Options const&... options)
{
  auto const settings = rbr::settings(options...);
  if constexpr (rbr::settings<Options...>::contains(size))
    std::cout << settings[text] << " at size " << settings[size] << "\n";
  else std::cout << settings[text] << "\n";
}

int main()
{
  write(text = "Hello", color = 3);
  restyle(color = 3);
  std::cout << scaled_size(size = 10) << "\n";
  label(text = "World");
  label(size = 14, text = "World");
}
//! [snippet]
