//======================================================================================================================
/*
  SPDX-FileCopyrightText: RABERU Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
//! [snippet]
#include <raberu/raberu.hpp>
#include <cstdint>
#include <iostream>
#include <type_traits>

using namespace rbr::literals;

template<typename T> struct large_type : std::bool_constant<(sizeof(T) >= 4)>
{
};

inline constexpr auto color = rbr::keyword("color"_id, rbr::only<std::uint32_t>);
inline constexpr auto entropy = rbr::keyword("entropy"_id, rbr::if_<large_type>);

int main()
{
  // color = 255 does not compile, since 255 is an int
  auto const options = rbr::settings(color = std::uint32_t{255}, entropy = 0.5);

  std::cout << options[color] << "\n";
  std::cout << options[entropy] << "\n";
}
//! [snippet]
