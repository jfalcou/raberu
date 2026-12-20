//======================================================================================================================
/**
  RABERU - Fancy Parameters Library
  Copyright : RABERU Project Contributors
  SPDX-License-Identifier: BSL-1.0
**/
//======================================================================================================================
#define TTS_MAIN
#include <functional>
#include <raberu/raberu.hpp>
#include <tts/tts.hpp>
#include <type_traits>

template<typename T> struct small_type : std::bool_constant<(sizeof(T) < 4)>
{
};

using namespace rbr::literals;

struct angle_id
{
};

inline constexpr auto angle = rbr::keyword(angle_id{}, rbr::if_<std::is_floating_point>);
inline constexpr auto pattern = rbr::keyword("pattern"_id, rbr::if_<small_type>);
inline constexpr auto target = rbr::keyword("target"_id, rbr::only<int&>);
inline constexpr auto total = rbr::keyword("total"_id, rbr::like<int>);

struct real_keyword : rbr::as_keyword<real_keyword>
{
  template<typename T> static constexpr bool check() { return std::is_floating_point_v<T>; }

  using rbr::as_keyword<real_keyword>::operator=;
};

inline constexpr real_keyword real = {};

TTS_CASE("Check constrained keyword::operator= behavior")
{
  rbr::settings s(angle = 3., pattern = 'z');

  TTS_EQUAL(s[angle], 3.);
  TTS_EQUAL(s[pattern], 'z');
  double d = 3.;
  TTS_EXPECT_NOT_COMPILES(d, { pattern = d; });
};

TTS_CASE("Check constrained keyword::operator= on named values")
{
  double variable = 3.;
  double const constant = 4.;

  TTS_EQUAL(rbr::settings(angle = variable)[angle], 3.);
  TTS_EQUAL(rbr::settings(angle = constant)[angle], 4.);
};

TTS_CASE("Check a keyword restricted to a reference")
{
  int x = 1;
  auto s = rbr::settings(target = std::ref(x));
  s[target] = 5;

  TTS_EQUAL(x, 5);
  TTS_EXPECT_NOT_COMPILES(x, { target = x; });
};

TTS_CASE("Check a keyword restricted to a type and the references to it")
{
  int x = 1;
  int const y = 2;
  auto s = rbr::settings(total = std::ref(x));
  s[total] = 5;

  TTS_EQUAL(x, 5);
  TTS_EQUAL(rbr::settings(total = y)[total], 2);
  TTS_EQUAL(rbr::settings(total = std::cref(y))[total], 2);
  double d = 2.5;
  TTS_EXPECT_NOT_COMPILES(d, { total = d; });
};

TTS_CASE("Check that a flag takes no value")
{
  bool b = false;
  TTS_EXPECT_NOT_COMPILES(b, { "modal"_fl = b; });
};

TTS_CASE("Check that a keyword appears once in a settings")
{
  int i = 1;
  TTS_EXPECT_NOT_COMPILES(i, { rbr::settings("a"_kw = i, "a"_kw = 2.5); });
};

#if defined(__GNUC__)
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wdeprecated-declarations"
#endif
TTS_CASE("Check constrained keyword::operator| on the result of rbr::call")
{
  auto as_double = []() { return 2.5; };
  auto as_int = []() { return 2; };

  TTS_EQUAL(rbr::settings(pattern = 'z')[angle | rbr::call(as_double)], 2.5);
  TTS_EXPECT_NOT_COMPILES(as_int, { angle | rbr::call(as_int); });
};
#if defined(__GNUC__)
#pragma GCC diagnostic pop
#endif

TTS_CASE("Check a custom keyword with a check()")
{
  float variable = 4.f;
  TTS_EXPECT_COMPILES(real, { real = 4.f; });
  TTS_EXPECT_COMPILES(real, variable, { real = variable; });
  TTS_EXPECT_NOT_COMPILES(real, { real = 8ULL; });
};
