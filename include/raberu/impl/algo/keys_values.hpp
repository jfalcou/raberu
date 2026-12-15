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
  namespace result
  {
    template<typename Settings, template<typename...> class List = types> struct keywords;
    template<typename Settings, template<typename...> class List = types> struct values;

    template<typename... Opts, template<typename...> class List> struct keywords<settings<Opts...>, List>
    {
      using type = List<typename Opts::keyword_type...>;
    };

    template<typename... Opts, template<typename...> class List> struct values<settings<Opts...>, List>
    {
      using type = List<typename Opts::stored_value_type...>;
    };

    template<typename Settings, template<typename...> class List = types>
    using keywords_t = typename keywords<Settings, List>::type;

    template<typename Settings, template<typename...> class List = types>
    using values_t = typename values<Settings, List>::type;
  }

  //====================================================================================================================
  //! @defgroup raberu_keywords rbr::keywords
  //! @ingroup raberu_stng
  //! @brief Retrieves the list of the keywords of a rbr::settings
  //====================================================================================================================
  //! @ingroup raberu_keywords
  //!
  //! @tparam List  Variadic template for the result type
  //! @param s      Settings to inspect
  //! @return An instance of `List` containing the keywords of `s`, in their order.
  //!
  //! ## Helper Types
  //! @code
  //! namespace rbr::result
  //! {
  //!   template<typename Settings, template<typename...> class List = types> struct keywords;
  //!
  //!   template<typename Settings, template<typename...> class List = types>
  //!   using keywords_t = typename keywords<Settings,List>::type;
  //! }
  //! @endcode
  //!
  //! `keywords_t<Settings, List>` is the result type of rbr::keywords.
  //!
  //! ## Example:
  //! @include doc/keywords.cpp
  //====================================================================================================================
  template<template<typename...> class List, typename... Opts>
  constexpr auto keywords([[maybe_unused]] rbr::settings<Opts...> const& s)
  {
    return result::keywords_t<rbr::settings<Opts...>, List>{typename Opts::keyword_type{}...};
  }

  //====================================================================================================================
  //! @defgroup raberu_values rbr::values
  //! @ingroup raberu_stng
  //! @brief Retrieves the list of the values of a rbr::settings
  //====================================================================================================================
  //! @ingroup raberu_values
  //!
  //! @tparam List  Variadic template for the result type
  //! @param s      Settings to inspect
  //! @return An instance of `List` containing the values of `s`, in their order. The value of a flag is the `bool` `true`.
  //!
  //! ## Helper Types
  //! @code
  //! namespace rbr::result
  //! {
  //!   template<typename Settings, template<typename...> class List = types> struct values;
  //!
  //!   template<typename Settings, template<typename...> class List = types>
  //!   using values_t = typename values<Settings,List>::type;
  //! }
  //! @endcode
  //!
  //! `values_t<Settings, List>` is the result type of rbr::values.
  //!
  //! ## Example:
  //! @include doc/values.cpp
  //====================================================================================================================
  template<template<typename...> class List, typename... Opts> constexpr auto values(rbr::settings<Opts...> const& s)
  {
    return result::values_t<rbr::settings<Opts...>, List>{s[typename Opts::keyword_type{}]...};
  }
}
