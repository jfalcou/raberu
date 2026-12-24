//======================================================================================================================
/*
  SPDX-FileCopyrightText: RABERU Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#define TTS_MAIN
#include <raberu/raberu.hpp>
#include <tts/tts.hpp>
#include <string_view>

TTS_CASE("rbr::version_type compares the major numbers, then the minor numbers")
{
  TTS_CONSTEXPR_EXPECT((rbr::version_type{2, 9} < rbr::version_type{3, 0}));
  TTS_CONSTEXPR_EXPECT((rbr::version_type{3, 0} < rbr::version_type{3, 1}));
  TTS_CONSTEXPR_EXPECT((rbr::version_type{3, 1} > rbr::version_type{3, 0}));
  TTS_CONSTEXPR_EXPECT((rbr::version_type{3, 0} == rbr::version_type{3, 0}));
  TTS_CONSTEXPR_EXPECT((rbr::version_type{3, 0} != rbr::version_type{3, 1}));
  TTS_CONSTEXPR_EXPECT((rbr::version_type{3, 0} <= rbr::version_type{3, 0}));
  TTS_CONSTEXPR_EXPECT((rbr::version_type{3, 0} >= rbr::version_type{3, 0}));
  TTS_CONSTEXPR_EXPECT_NOT((rbr::version_type{3, 0} < rbr::version_type{2, 9}));
  TTS_CONSTEXPR_EXPECT_NOT((rbr::version_type{3, 0} >= rbr::version_type{3, 1}));
};

TTS_CASE("rbr::version equals 3.0")
{
  TTS_CONSTEXPR_EXPECT((rbr::version == rbr::version_type{3, 0}));
};

TTS_CASE("rbr::codename is the name of release 3.0")
{
  TTS_CONSTEXPR_EXPECT((std::string_view(rbr::codename) == "A Man Alone"));
};
