/**
  RABERU - Fancy Parameters Library
  Copyright : RABERU Project Contributors
  SPDX-License-Identifier: BSL-1.0
**/
// build error-gcc: no matching function for call to
// build error-gcc: contains_only)(text, size)
// build error-clang: no matching function for call to 'label'
// build error-clang: contains_only(text, size)' evaluated to false
//! [tutorial_contains_error]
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
//! [tutorial_contains_error]
