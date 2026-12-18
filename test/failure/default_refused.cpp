//======================================================================================================================
/**
  RABERU - Fancy Parameters Library
  Copyright : RABERU Project Contributors
  SPDX-License-Identifier: BSL-1.0
**/
//======================================================================================================================
// build error: RABERU - The keyword does not accept the default value
#include <raberu/raberu.hpp>

using namespace rbr::literals;

inline constexpr auto width = rbr::keyword("width"_id, rbr::only<int>);

int main()
{
  auto const s = rbr::settings("height"_kw = 600);
  auto const w = s[width | [](auto const&) { return 2.5; }];
  return w > 0 ? 0 : 1;
}
