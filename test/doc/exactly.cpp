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

void resize(rbr::concepts::exactly<width> auto const& w,
            rbr::concepts::exactly<height> auto const& h)
{
  std::cout << rbr::settings(w, h);
}

int main()
{
  // resize(height = 600, width = 800) does not compile
  resize(width = 800, height = 600);
}
//! [snippet]
