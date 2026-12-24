//======================================================================================================================
/*
  SPDX-FileCopyrightText: RABERU Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
//! [snippet]
#include <raberu/raberu.hpp>
#include <type_traits>
#include <iostream>

using namespace rbr::literals;

inline constexpr auto unrolling = rbr::keyword("unrolling"_id);

template<int N>
inline constexpr auto unroll = (unrolling = std::integral_constant<int, N>{});
inline constexpr auto no_unrolling = unroll<1>;

void f(rbr::concepts::option auto const& opt)
{
  auto const options = rbr::settings(opt);
  std::cout << "Unrolled by " << options[unrolling] << "\n";
}

int main()
{
  f(no_unrolling);
  f(unroll<8>);
}
//! [snippet]
