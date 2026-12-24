//======================================================================================================================
/*
  SPDX-FileCopyrightText: RABERU Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
//! [snippet]
#include <raberu/raberu.hpp>
#include <iostream>
#include <string>

using namespace rbr::literals;

inline constexpr auto full_name = rbr::keyword("full_name"_id);

int main()
{
  std::cout << rbr::settings(full_name = std::string{"Jane Doe"});
}
//! [snippet]
