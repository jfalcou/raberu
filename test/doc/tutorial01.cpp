//======================================================================================================================
/*
  SPDX-FileCopyrightText: RABERU Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
//! [snippet]
#include <raberu/raberu.hpp>
#include <string>
#include <iostream>

auto replicate(rbr::concepts::option auto p0, rbr::concepts::option auto p1)
{
  using namespace rbr::literals;

  auto const params = rbr::settings(p0, p1);
  return std::string(params["replication"_kw], params["letter"_kw]);
}

int main()
{
  using namespace rbr::literals;

  std::cout << replicate("replication"_kw = 9, "letter"_kw = 'z') << "\n";
  std::cout << replicate("letter"_kw = '!', "replication"_kw = 3) << "\n";
}
//! [snippet]
