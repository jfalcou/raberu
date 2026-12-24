//======================================================================================================================
/*
  SPDX-FileCopyrightText: RABERU Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
//! [snippet]
#include <raberu/raberu.hpp>
#include <iostream>

int main()
{
  using namespace rbr::literals;

  // The option stores the literal as a pointer
  auto const title = ("title"_kw = "Editor");

  std::cout << title.value << "\n";
  std::cout << rbr::settings(title)["title"_kw] << "\n";
}
//! [snippet]
