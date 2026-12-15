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
  namespace _
  {
    template<typename K, concepts::keyword... Kept> struct filter
    {
      using type = _::keys<Kept...>;

      template<typename T> friend constexpr auto operator+(filter const& self, keys<T> const&)
      {
        using kw_t = typename T::keyword_type;
        if constexpr (!stdfix::same_as<K, typename kw_t::tag_type>) return filter<K, Kept..., kw_t>{};
        else return self;
      }
    };

    template<typename K, typename S> struct select_keys;

    template<typename K, concepts::option... Os>
    struct select_keys<K, rbr::settings<Os...>> : decltype((filter<typename K::tag_type>{} + ... + _::keys<Os>{}))
    {
    };
  }

  //====================================================================================================================
  //! @defgroup raberu_drop rbr::drop
  //! @ingroup raberu_stng
  //! @brief Removes an option from a rbr::settings
  //====================================================================================================================
  //! @ingroup raberu_drop
  //!
  //! @param k Keyword to remove
  //! @param s Original rbr::settings
  //! @return An instance of rbr::settings containing the options of `s` in their order, except the one bound to `k`, if any.
  //!
  //! ## Helper Types
  //! @code
  //! namespace rbr::result
  //! {
  //!   template<concepts::keyword K, concepts::settings S> struct drop;
  //!
  //!   template<concepts::keyword K, concepts::settings S>
  //!   using drop_t = typename drop<K,S>::type;
  //! }
  //! @endcode
  //!
  //! `drop_t<K, S>` is the result type of rbr::drop. `K` is the keyword type.
  //!
  //! ## Example:
  //! @include doc/drop.cpp
  //====================================================================================================================
  template<concepts::keyword K, concepts::option... O>
  [[nodiscard]] constexpr auto drop([[maybe_unused]] K const& k, settings<O...> const& s)
  {
    using selected_keys_t = typename _::select_keys<K, settings<O...>>::type;

    return [&]<typename... Ks>(_::keys<Ks...>) {
      // Rebuild a new settings by going over the keys that we keep
      return rbr::settings{(Ks{} = s[Ks{}])...};
    }(selected_keys_t{});
  }

  namespace result
  {
    template<concepts::keyword K, concepts::settings S> struct drop
    {
      using type = decltype(rbr::drop(std::declval<K>(), std::declval<S>()));
    };

    template<concepts::keyword K, concepts::settings S> using drop_t = typename drop<K, S>::type;
  }
}
