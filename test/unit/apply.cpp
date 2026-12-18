//======================================================================================================================
/**
  RABERU - Fancy Parameters Library
  Copyright : RABERU Project Contributors
  SPDX-License-Identifier: BSL-1.0
**/
//======================================================================================================================
#define TTS_MAIN
#include <cstddef>
#include <raberu/raberu.hpp>
#include <tts/tts.hpp>

using namespace rbr::literals;

TTS_CASE("Check rbr::apply")
{
  auto s = rbr::settings("a"_kw = 1, "f"_fl, "b"_kw = 2.5);
  auto r = rbr::apply([](auto const&... os) { return rbr::settings(os...); }, s);

  TTS_TYPE_IS(decltype(r), decltype(s));
  TTS_EQUAL(r["a"_kw], 1);
  TTS_EXPECT(r["f"_fl]);
  TTS_EQUAL(r["b"_kw], 2.5);
};

TTS_CASE("Check rbr::apply on empty settings")
{
  auto n = rbr::apply([](auto const&... os) { return sizeof...(os); }, rbr::settings());

  TTS_EQUAL(n, std::size_t{0});
};
