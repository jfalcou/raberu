//==================================================================================================
/**
  RABERU - Fancy Parameters Library
  Copyright : RABERU Project Contributors
  SPDX-License-Identifier: BSL-1.0
**/
//==================================================================================================
#define TTS_MAIN
#include <raberu/raberu.hpp>
#include <tts/tts.hpp>
#include <type_traits>

template<typename T> struct small_type : std::bool_constant<(sizeof(T) < 4)>
{
};

using namespace rbr::literals;

inline constexpr rbr::checked_keyword<struct angle_, std::is_floating_point> angle = {};
inline constexpr auto pattern = rbr::keyword<small_type>("pattern"_id);

TTS_CASE("Check constrained keyword::operator= behavior")
{
  rbr::settings s(angle = 3., pattern = 'z');
  TTS_EQUAL(s[angle], 3.);
  TTS_EQUAL(s[pattern], 'z');
};

TTS_CASE("Check constrained keyword::operator= on named values")
{
  double variable = 3.;
  double const constant = 4.;

  TTS_EQUAL(rbr::settings(angle = variable)[angle], 3.);
  TTS_EQUAL(rbr::settings(angle = constant)[angle], 4.);
};

TTS_CASE("Check constrained keyword::operator| on the result of rbr::call")
{
  auto as_double = []() { return 2.5; };
  auto as_int = []() { return 2; };

  TTS_EQUAL(rbr::settings(pattern = 'z')[angle | rbr::call(as_double)], 2.5);
  TTS_EXPECT_NOT_COMPILES(as_int, { angle | rbr::call(as_int); });
};
