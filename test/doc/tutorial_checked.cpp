/**
  RABERU - Fancy Parameters Library
  Copyright : RABERU Project Contributors
  SPDX-License-Identifier: BSL-1.0
**/
#include <raberu/raberu.hpp>
#include <cstdint>
#include <iostream>
#include <type_traits>

using namespace rbr::literals;

template<typename T> struct large_type : std::bool_constant<(sizeof(T) >= 4)>
{
};

inline constexpr auto color = rbr::keyword<std::uint32_t>("color"_id);
inline constexpr auto entropy = rbr::keyword<large_type>("entropy"_id);

int main()
{
  // color = 255 does not compile, since 255 is an int
  auto const values = rbr::settings(color = std::uint32_t{255}, entropy = 0.5);

  std::cout << values[color] << "\n";
  std::cout << values[entropy] << "\n";
}
