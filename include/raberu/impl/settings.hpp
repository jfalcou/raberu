//======================================================================================================================
/*
  RABERU - Fancy Parameters Library
  Copyright : RABERU Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#pragma once

#include <cstddef>
#include <ostream>
#include <type_traits>

//==================================================================================================
//! @ingroup  raberu_main
//! @{
//!   @defgroup raberu_stng Settings
//!   @brief    Types and functions that build and read settings
//! @}
//==================================================================================================

namespace rbr
{
  //================================================================================================
  //! @ingroup raberu_stng
  //! @brief Result of the lookup of a keyword without a value
  //!
  //! ## Example:
  //! @include doc/unknown_key.cpp
  //================================================================================================
  struct unknown_key
  {
    using type = unknown_key;
  };

  // Option calls aggregator
  template<concepts::option... Ts> struct aggregator : Ts...
  {
    explicit constexpr aggregator(Ts const&... t) noexcept : Ts(t)... {}
    using Ts::operator()...;

    template<concepts::keyword K> constexpr auto operator()(K const&) const noexcept { return unknown_key{}; }
  };

  //================================================================================================
  //! @ingroup raberu_stng
  //! @brief Group of options
  //!
  //! Each [keyword](@ref rbr::concepts::keyword) has at most one [option](@ref rbr::concepts::option)
  //! in the settings.
  //!
  //! @tparam Opts  Types of the options
  //!
  //! ## Example:
  //! @include doc/tutorial03.cpp
  //!
  //! @see rbr::drop
  //! @see rbr::merge
  //================================================================================================
  template<concepts::option... Opts> struct settings
  {
    using rbr_settings = void;
    using base = aggregator<Opts...>;

    /// Constructs the settings from a copy of each option
    constexpr settings(Opts const&... opts) : content_(opts...) {}

    /// Returns the number of options in the settings
    static constexpr std::ptrdiff_t size() noexcept { return sizeof...(Opts); }

    //==============================================================================================
    //! @brief Checks whether the settings have an option of a keyword
    //! @param kw Keyword to check
    //! @return `true` if the settings have an option of `kw`, `false` otherwise.
    //! ## Example:
    //! @include doc/contains.cpp
    //==============================================================================================
    template<concepts::keyword Key> static constexpr auto contains([[maybe_unused]] Key const& kw) noexcept
    {
      using found = decltype((std::declval<base>())(Key{}));
      return !stdfix::same_as<found, unknown_key>;
    }

    //==============================================================================================
    //! @brief Checks whether the settings have an option of at least one of the given keywords
    //! @param ks Keywords to check
    //! @return `true` if the settings have an option of at least one of the `ks`, `false` otherwise.
    //! ## Example:
    //! @include doc/contains_any.cpp
    //==============================================================================================
    template<concepts::keyword... Keys> static constexpr auto contains_any(Keys... ks) noexcept
    {
      return (contains(ks) || ...);
    }

    //==============================================================================================
    //! @brief Checks whether the settings have options of the given keywords only
    //! @param ks Keywords to check
    //! @return `true` if the settings have no option of a keyword other than the `ks`, `false` otherwise.
    //!         The settings can lack an option for some of the `ks`.
    //! ## Example:
    //! @include doc/contains_only.cpp
    //==============================================================================================
    template<concepts::keyword... Keys> static constexpr auto contains_only([[maybe_unused]] Keys const&... ks) noexcept
    {
      using current_keys = _::keys<typename Opts::keyword_type...>;
      using acceptable_keys = _::keys<Keys...>;
      using unique_set = typename _::uniques<current_keys, acceptable_keys>::type;
      return _::is_equivalent<unique_set, acceptable_keys>::value;
    }

    //==============================================================================================
    //! @brief Checks whether the settings have no option of any of the given keywords
    //! @param ks Keywords to check
    //! @return `true` if the settings have no option of any of the `ks`, `false` otherwise.
    //! ## Example:
    //! @include doc/contains_none.cpp
    //==============================================================================================
    template<concepts::keyword... Keys> static constexpr auto contains_none(Keys... ks) noexcept
    {
      return !contains_any(ks...);
    }

    //==============================================================================================
    //! @brief Retrieves a value via a keyword
    //!
    //! The result is the value bound to `k`. If the settings have no such value, the result is:
    //!
    //!   - the value `v` for a keyword with a default value, `k | v`,
    //!   - the result of `f()` for a keyword with a default function, `k | rbr::call(f)`,
    //!   - `false` for a flag without a default,
    //!   - an instance of rbr::unknown_key for any other keyword.
    //!
    //! The result is returned by value.
    //!
    //! @param k Keyword to look for
    //! @return The value bound to `k`, or the result given above.
    //! ## Example:
    //! @include doc/subscript.cpp
    //==============================================================================================
    template<concepts::keyword Key> constexpr auto operator[](Key const& k) const noexcept { return content_(k); }

    /// Returns `true` if the settings contain the flag, `false` otherwise
    template<typename Keyword> constexpr auto operator[](flag_keyword<Keyword> const&) const noexcept
    {
      return contains(flag_keyword<Keyword>{});
    }

    /// Retrieves the value of a keyword with its default, `k | v` or `k | rbr::call(f)`
    template<concepts::keyword Key, typename Value> constexpr auto operator[](_::type_or_<Key, Value> const& tgt) const
    {
      if constexpr (contains(Key{})) return (*this)[Key{}];
      else if constexpr (requires(Value t) { t.perform(); }) return tgt.value.perform();
      else return tgt.value;
    }

    /// Writes each option of the settings to an output stream, one per line
    friend std::ostream& operator<<(std::ostream& os, settings const& s)
    {
      auto show = [&]<typename T, typename V>(T t, V const& v) -> std::ostream& { return t.show(os, v) << "\n"; };

      (show(typename Opts::keyword_type{}, s[typename Opts::keyword_type{}]), ...);

      return os;
    }

    base content_;
  };

  /// Deduces the type of the settings from its options
  template<concepts::option... Opts> settings(Opts const&... opts) -> settings<Opts...>;
}
