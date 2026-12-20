//======================================================================================================================
/**
  RABERU - Fancy Parameters Library
  Copyright : RABERU Project Contributors
  SPDX-License-Identifier: BSL-1.0
**/
//======================================================================================================================
#define TTS_MAIN
#include "common.hpp"
#include <raberu/raberu.hpp>
#include <tts/tts.hpp>

struct key
{
};

struct key_with_check
{
  template<typename T> static constexpr bool check() { return sizeof(T) < 4; }
};

TTS_CASE("Check rbr::concepts::keyword concept")
{
  using namespace rbr::literals;

  TTS_EXPECT(rbr::concepts::keyword<rbr::flag<key>>);
  TTS_EXPECT(rbr::concepts::keyword<rbr::keyword<key>>);
  TTS_EXPECT((rbr::concepts::keyword<rbr::keyword<key, rbr::only_t<double>>>));
  TTS_EXPECT((rbr::concepts::keyword<rbr::keyword<key, rbr::if_t<small_type>>>));
  TTS_EXPECT(rbr::concepts::keyword<rbr::keyword<key_with_check>>);
  TTS_EXPECT(rbr::concepts::keyword<unrolling>);

  TTS_EXPECT(rbr::concepts::keyword<decltype(custom_)>);
  TTS_EXPECT(rbr::concepts::keyword<decltype(coord_)>);

  TTS_EXPECT(rbr::concepts::keyword<decltype(rbr::keyword("any"_id))>);
  TTS_EXPECT(rbr::concepts::keyword<decltype(rbr::keyword("small"_id, rbr::if_<small_type>))>);
  TTS_EXPECT(rbr::concepts::keyword<decltype(rbr::keyword("real_value"_id, rbr::only<float>))>);
  TTS_EXPECT(rbr::concepts::keyword<decltype(rbr::flag("modal"_id))>);

  TTS_EXPECT(rbr::concepts::keyword<decltype("any"_kw)>);
  TTS_EXPECT(rbr::concepts::keyword<decltype("modal"_fl)>);

  TTS_EXPECT_NOT(rbr::concepts::keyword<float**>);
  TTS_EXPECT_NOT(rbr::concepts::keyword<decltype(rbr::settings(is_modal_))>);
};

TTS_CASE("Check rbr::concepts::option concept")
{
  TTS_EXPECT((rbr::concepts::option<rbr::option<rbr::keyword<key>, int>>));
  TTS_EXPECT((rbr::concepts::option<decltype(coord_ = 4)>));
  TTS_EXPECT((rbr::concepts::option<rbr::flag<key>>));
  TTS_EXPECT_NOT(rbr::concepts::option<rbr::keyword<key>>);
  TTS_EXPECT_NOT(rbr::concepts::option<float**>);
  TTS_EXPECT_NOT(rbr::concepts::option<decltype(rbr::settings(coord_ = 4))>);
  TTS_EXPECT_NOT(rbr::concepts::option<decltype(rbr::settings(coord_ = 4, is_modal_))>);
};

TTS_CASE("Check that options and keywords are not invocable")
{
  TTS_EXPECT_NOT((std::is_invocable_v<decltype(coord_ = 4), decltype(coord_)>));
  TTS_EXPECT_NOT((std::is_invocable_v<decltype(coord_), decltype(coord_ = 4)>));
  TTS_EXPECT_NOT((std::is_invocable_v<decltype(is_modal_), decltype(is_modal_)>));
};

TTS_CASE("Check rbr::exactly concept")
{
  using namespace rbr::literals;
  auto param = (coord_ = 9);
  TTS_EXPECT((rbr::concepts::exactly<decltype(param), coord_>));
  TTS_EXPECT((rbr::concepts::exactly<decltype("local"_kw = 6.34f), "local"_kw>));
  TTS_EXPECT_NOT((rbr::concepts::exactly<decltype("local"_kw = 77), coord_>));
  TTS_EXPECT_NOT((rbr::concepts::exactly<decltype(rbr::settings(coord_ = 9)), coord_>));
};
