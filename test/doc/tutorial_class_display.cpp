//======================================================================================================================
/*
  SPDX-FileCopyrightText: RABERU Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
//! [snippet]
#include <raberu/raberu.hpp>
#include <charconv>
#include <cstdint>
#include <iomanip>
#include <iostream>
#include <sstream>
#include <string_view>

struct color_keyword : rbr::as_keyword<color_keyword>
{
  // Takes a CSS color, #RRGGBB, and stores its integer value
  auto operator=(std::string_view css) const
  {
    std::uint32_t value = 0;
    std::from_chars(css.data() + 1, css.data() + css.size(), value, 16);
    return rbr::option<color_keyword, std::uint32_t>{value};
  }

  // Writes the value back as a CSS color
  void display(std::ostream& os, std::uint32_t v) const
  {
    std::ostringstream css;
    css << std::hex << std::uppercase << std::setw(6) << std::setfill('0') << v;
    os << "color: #" << css.str();
  }
};

inline constexpr color_keyword color = {};

int main()
{
  std::cout << rbr::settings(color = "#FF0000");
}
//! [snippet]
