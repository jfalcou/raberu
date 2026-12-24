//======================================================================================================================
/*
  SPDX-FileCopyrightText: RABERU Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
//! [snippet]
#include <raberu/raberu.hpp>
#include <iostream>
#include <type_traits>

using namespace rbr::literals;

template<typename T> struct is_big : std::bool_constant<(sizeof(T) > 2)>
{
};

inline constexpr auto large_value = rbr::keyword("large"_id, rbr::if_<is_big>);

int main()
{
  std::cout << rbr::settings(large_value = 9.6);
}
//! [snippet]
