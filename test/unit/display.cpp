//==================================================================================================
/**
  RABERU - Fancy Parameters Library
  Copyright : RABERU Project Contributors
  SPDX-License-Identifier: BSL-1.0
**/
//==================================================================================================
#define TTS_MAIN
#include "common.hpp"
#include <raberu/raberu.hpp>
#include <sstream>
#include <string>
#include <tts/tts.hpp>

TTS_CASE("Check the display of settings(...)")
{
  std::ostringstream os;
  os << rbr::settings("size"_kw = 3, "fast"_fl);

  TTS_EQUAL(os.str(), std::string{"'size' : 3 (int)\n'fast' : set\n"});
};

TTS_CASE("Check the value of a literal ID")
{
  TTS_EQUAL(rbr::literals::str{"size"}.value(), std::string_view{"size"});
};
