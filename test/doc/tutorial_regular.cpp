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

inline constexpr auto unrolling = "unrolling"_kw;
inline constexpr auto threads = rbr::keyword("threads"_id);

template<rbr::concepts::option... Options> void describe(Options const&... options)
{
  auto const settings = rbr::settings(options...);

  // The factor is read at compile time, and the number of threads at run time
  constexpr int factor = std::remove_cvref_t<decltype(settings[unrolling])>::value;
  std::cout << "Unrolled by " << factor << " on " << settings[threads]
            << " threads\n";
}

int main()
{
  describe(unrolling = std::integral_constant<int, 4>{}, threads = 8);
}
//! [snippet]
