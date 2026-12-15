/**
  RABERU - Fancy Parameters Library
  Copyright : RABERU Project Contributors
  SPDX-License-Identifier: BSL-1.0
**/
#include <raberu/raberu.hpp>
#include <iostream>

using namespace rbr::literals;

inline constexpr auto text = "text"_kw;
inline constexpr auto size = "size"_kw;
inline constexpr auto color = "color"_kw;

template<rbr::concepts::option... Options>
requires(rbr::settings<Options...>::contains_only(text, size))
void label(Options const&... options)
{
  std::cout << rbr::settings(options...)[text] << "\n";
}

int main()
{
  label(text = "Hello", color = 3);
}
