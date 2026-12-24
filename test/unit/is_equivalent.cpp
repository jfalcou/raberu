//======================================================================================================================
/*
  SPDX-FileCopyrightText: RABERU Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#define TTS_MAIN
#include "common.hpp"
#include <raberu/raberu.hpp>
#include <tts/tts.hpp>

TTS_CASE("Check rbr::is_equivalent_v compares keywords, not their order or values")
{
  using s1 = decltype(rbr::settings(coord_ = 1, is_modal_, value_ = 2.f));
  using s2 = decltype(rbr::settings(value_ = 9.5f, coord_ = 'z', is_modal_));
  using s3 = decltype(rbr::settings(coord_ = 1, is_modal_, factor_ = 'a'));
  using s4 = decltype(rbr::settings(coord_ = 1, is_modal_));

  TTS_CONSTEXPR_EXPECT((rbr::is_equivalent_v<s1, s2>));
  TTS_CONSTEXPR_EXPECT((rbr::is_equivalent_v<s2, s1>));
  TTS_CONSTEXPR_EXPECT_NOT((rbr::is_equivalent_v<s1, s3>));
  TTS_CONSTEXPR_EXPECT_NOT((rbr::is_equivalent_v<s1, s4>));
  TTS_CONSTEXPR_EXPECT_NOT((rbr::is_equivalent_v<s4, s1>));
  TTS_CONSTEXPR_EXPECT((rbr::is_equivalent_v<rbr::settings<>, rbr::settings<>>));
};

TTS_CASE("Check rbr::is_equivalent ignores references and qualifiers")
{
  using s1 = decltype(rbr::settings(coord_ = 1, is_modal_));
  using s2 = decltype(rbr::settings(is_modal_, coord_ = 2.5));

  TTS_CONSTEXPR_EXPECT((rbr::is_equivalent<s1 const&, s2&&>::value));
  TTS_CONSTEXPR_EXPECT((rbr::is_equivalent_v<s1 volatile, s2&>));
};

TTS_CASE("Check rbr::is_equivalent_v refuses a type that is not a settings")
{
  auto s = rbr::settings(coord_ = 1);

  TTS_EXPECT_NOT_COMPILES(s, { (rbr::is_equivalent_v<int, decltype(s)>); });
  TTS_EXPECT_NOT_COMPILES(s, { (rbr::is_equivalent<decltype(s), int>::value); });
};
