//======================================================================================================================
/*
  SPDX-FileCopyrightText: RABERU Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#define TTS_MAIN
#include <cstddef>
#include <functional>
#include <iostream>
#include <string_view>
#include "common.hpp"
#include <raberu/raberu.hpp>
#include <tts/tts.hpp>

TTS_CASE("Check settings(...) operator[t] behavior")
{
  using namespace std::literals;

  auto values = rbr::settings(coord_ = "Jane Doe"s, is_modal_);

  TTS_EQUAL(values[coord_], "Jane Doe"s);
  TTS_EQUAL(values[is_modal_], true);
  TTS_EQUAL(values[is_transparent_], false);
};

TTS_CASE("Check settings(...) operator[t] constexpr behavior")
{
  constexpr auto values = rbr::settings(coord_ = 75ULL, is_transparent_, "value"_kw = 42.69f);

  TTS_CONSTEXPR_EQUAL(values["value"_kw], 42.69f);
  TTS_CONSTEXPR_EQUAL(values[coord_], 75ULL);
  TTS_CONSTEXPR_EQUAL(values[is_transparent_], true);
  TTS_CONSTEXPR_EQUAL(values[is_modal_], false);
};

TTS_CASE("Check settings(...) operator[t | v] behavior")
{
  using namespace std::literals;
  using namespace rbr::literals;

  auto values = rbr::settings(name_ = "Jane Doe"s, "default_init"_fl, "value"_kw = 65);

  TTS_EQUAL(values[name_ | "Bob Ross"s], "Jane Doe"s);
  TTS_EQUAL(values["default_init"_fl | -99], true);
  TTS_EQUAL(values["value"_kw | -9.9], 65);

  TTS_EQUAL(values["perform_copy"_fl | -99], -99);
  TTS_EQUAL(values["other_kw"_kw | -9.9], -9.9);
};

TTS_CASE("Check settings(...) operator[t | v] constexpr behavior")
{
  using namespace rbr::literals;

  constexpr auto values = rbr::settings("default_init"_fl, coord_ = 75ULL);

  TTS_CONSTEXPR_EQUAL(values[coord_ | -99], 75ULL);
  TTS_CONSTEXPR_EQUAL(values["default_init"_fl | -99], true);

  TTS_CONSTEXPR_EQUAL(values["perform_copy"_fl | -99], -99);
  TTS_CONSTEXPR_EQUAL(values["other_kw"_kw | -9.9], -9.9);
};

TTS_CASE("Check settings(...) operator[t | f] with f taking the settings")
{
  using namespace std::literals;
  using namespace rbr::literals;

  auto values = rbr::settings(name_ = "Jane Doe"s, "default_init"_fl, "value"_kw = 65);
  auto or_else = [](auto const& s) { return s.size() * s["value"_kw]; };
  auto or_else_name = [](auto const&) { return "John Doe"s; };

  TTS_EQUAL(values[name_ | or_else_name], "Jane Doe"s);
  TTS_EQUAL(values["default_init"_fl | or_else], true);
  TTS_EQUAL(values["value"_kw | or_else], 65);

  TTS_EQUAL(values["perform_copy"_fl | or_else], 3UL * 65);
  TTS_EQUAL(values["other_kw"_kw | or_else], 3UL * 65);
};

TTS_CASE("Check settings(...) operator[t | f] constexpr behavior")
{
  constexpr auto values = rbr::settings(is_modal_, value_ = 1337.42f);
  auto or_else = [](auto const&) { return 42.69; };
  auto or_else_float = [](auto const&) { return 42.69f; };

  TTS_CONSTEXPR_EQUAL(values[is_modal_ | or_else], true);
  TTS_CONSTEXPR_EQUAL(values[value_ | or_else_float], 1337.42f);

  TTS_CONSTEXPR_EQUAL(values["perform_copy"_fl | or_else], 42.69);
  TTS_CONSTEXPR_EQUAL(values["other_kw"_kw | or_else], 42.69);
};

#if defined(__GNUC__)
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wdeprecated-declarations"
#endif
TTS_CASE("Check settings(...) operator[t | rbr::call(f)] behavior")
{
  auto values = rbr::settings(value_ = 1.5f);
  auto or_else = []() { return 2.5f; };

  TTS_EQUAL(values[value_ | rbr::call(or_else)], 1.5f);
  TTS_EQUAL(values["other_kw"_kw | rbr::call(or_else)], 2.5f);
};
#if defined(__GNUC__)
#pragma GCC diagnostic pop
#endif

TTS_CASE("Check settings(...) operator[t] on a reference")
{
  int x = 3;
  int const y = 8;
  auto values = rbr::settings("x"_kw = std::ref(x), "y"_kw = std::cref(y), "z"_kw = x);

  values["x"_kw] = 7;
  TTS_EQUAL(x, 7);
  TTS_EQUAL(values["y"_kw], 8);
  TTS_TYPE_IS(decltype(values["x"_kw]), int&);
  TTS_TYPE_IS(decltype(values["y"_kw]), int const&);
  TTS_TYPE_IS(decltype(values["z"_kw]), int const&);

  auto merged = rbr::merge(values, rbr::settings("w"_kw = 1));
  merged["x"_kw] = 9;
  TTS_EQUAL(x, 9);

  auto dropped = rbr::drop("z"_kw, merged);
  dropped["x"_kw] = 11;
  TTS_EQUAL(x, 11);
};

TTS_CASE("Check settings(...) operator[t | v] with a string literal")
{
  auto values = rbr::settings("other"_kw = 1);
  TTS_EQUAL(std::string{values["text"_kw | "default"]}, std::string{"default"});
};

struct length_keyword : rbr::as_keyword<length_keyword>
{
  auto operator=(std::string_view text) const { return rbr::option<length_keyword, std::size_t>{text.size()}; }
};

inline constexpr length_keyword length = {};

TTS_CASE("Check settings(...) operator[t | v] with a custom operator=")
{
  auto given = rbr::settings(length = "four");
  auto other = rbr::settings("other"_kw = 1);

  TTS_EQUAL(given[length | "abc"], 4ULL);
  TTS_EQUAL(other[length | "abc"], 3ULL);
  TTS_TYPE_IS(decltype(other[length | "abc"]), std::size_t);
  TTS_EQUAL(other[length | [](auto const&) { return std::size_t{7}; }], 7ULL);
};
