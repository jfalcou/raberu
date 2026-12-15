//======================================================================================================================
/*
  RABERU - Fancy Parameters Library
  Copyright : RABERU Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#pragma once

namespace rbr
{
  //====================================================================================================================
  //! @defgroup raberu_fetch rbr::fetch
  //! @ingroup raberu_stng
  //! @brief Retrieves a value via a keyword
  //====================================================================================================================
  //! @ingroup raberu_fetch
  //!
  //! The result is the value bound to `k` among `os`. If `os` has no such value, the result is:
  //!
  //!   - the value `v` for a keyword with a default value, `k | v`,
  //!   - the result of `f()` for a keyword with a default function, `k | rbr::call(f)`,
  //!   - `false` for a flag without a default,
  //!   - an instance of rbr::unknown_key for any other keyword.
  //!
  //! The result is returned by value.
  //!
  //! @param k Keyword to look for
  //! @param os Options to inspect
  //! @return The value bound to `k`, or the result given above.
  //!
  //! ## Helper Types
  //! @code
  //! namespace rbr::result
  //! {
  //!   template<auto Keyword, typename... Sources> struct fetch;
  //!
  //!   template<auto Keyword, typename... Sources>
  //!   using fetch_t = typename fetch<Keyword,Sources...>::type;
  //! }
  //! @endcode
  //!
  //! `fetch_t<Keyword, Sources...>` is the result type of rbr::fetch. `Keyword` is the keyword itself, and
  //! `Sources` is a rbr::settings or a list of options.
  //!
  //! ## Example:
  //! @include doc/fetch.cpp
  //====================================================================================================================
  template<concepts::keyword K, concepts::option... Os> constexpr decltype(auto) fetch(K const& k, Os const&... os)
  {
    auto const opts = settings(os...);
    return opts[k];
  }

  //! @ingroup raberu_fetch
  //!
  //! Returns the value of `k` in `os`, where `k` has a default, `k | v` or `k | rbr::call(f)`.
  template<concepts::keyword K, typename V, concepts::option... Os>
  constexpr decltype(auto) fetch(_::type_or_<K, V> const& k, Os const&... os)
  {
    auto const opts = settings(os...);
    return opts[k];
  }

  //! @ingroup raberu_fetch
  //!
  //! Returns the value of `k` in the options of `opts`, where `k` has a default or none.
  template<typename K, concepts::settings Settings> constexpr decltype(auto) fetch(K const& k, Settings const& opts)
  {
    return opts[k];
  }

  namespace result
  {
    template<auto Keyword, typename... Sources> struct fetch;

    template<auto Keyword, concepts::option... Os> struct fetch<Keyword, Os...>
    {
      using type = decltype(rbr::fetch(Keyword, std::declval<Os>()...));
    };

    template<auto Keyword, concepts::settings Settings> struct fetch<Keyword, Settings>
    {
      using type = decltype(rbr::fetch(Keyword, std::declval<Settings>()));
    };

    template<auto Keyword, typename... Sources> using fetch_t = typename fetch<Keyword, Sources...>::type;
  }
}
