//======================================================================================================================
/*
  SPDX-FileCopyrightText: RABERU Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#define TTS_MAIN
#include "common.hpp"
#include <raberu/raberu.hpp>
#include <sstream>
#include <string>
#include <tts/tts.hpp>

struct price_keyword : rbr::as_keyword<price_keyword>
{
  using rbr::as_keyword<price_keyword>::operator=;

  void display(std::ostream& os, auto const& v) const { os << "Price: " << v << '$'; }
};

inline constexpr price_keyword price = {};

TTS_CASE("Check the display of settings(...)")
{
  std::ostringstream os;
  os << rbr::settings("size"_kw = 3, "fast"_fl);

  TTS_EQUAL(os.str(), std::string{"'size' : 3 (int)\n'fast' : set\n"});
};

TTS_CASE("Check the value of a literal ID")
{
  TTS_EQUAL((std::string_view{rbr::literals::str{"size"}.data(), rbr::literals::str{"size"}.size()}),
            std::string_view{"size"});
};

TTS_CASE("Check the display of a long literal ID")
{
  std::ostringstream os;
  os << rbr::settings("a_keyword_name_longer_than_thirty_two_characters"_kw = 1);

  TTS_EQUAL(os.str(), std::string{"'a_keyword_name_longer_than_thirty_two_characters' : 1 (int)\n"});
};

TTS_CASE("Check a custom keyword with a display()")
{
  std::ostringstream os;
  os << rbr::settings(price = 4);

  TTS_EQUAL(os.str(), std::string{"Price: 4$\n"});
};
