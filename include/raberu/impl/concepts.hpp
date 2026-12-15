//======================================================================================================================
/*
  RABERU - Fancy Parameters Library
  Copyright : RABERU Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#pragma once

#include <cstddef>
#include <type_traits>
#include <ostream>

//======================================================================================================================
//! @namespace rbr::concepts
//! @brief **RABERU** concepts namespace
//======================================================================================================================
namespace rbr::concepts
{
  //====================================================================================================================
  //! @brief Type that can be bound to a value as an option
  //!
  //! A class that derives from rbr::as_keyword satisfies this concept, and so does rbr::flag_keyword.
  //!
  //! ## Example:
  //! @include doc/concept_keyword.cpp
  //====================================================================================================================
  template<typename K>
  concept keyword = requires(K k) {
    typename K::tag_type;
    { K::template accept<int>() } -> stdfix::same_as<bool>;
  };

  //====================================================================================================================
  //! @brief Type that binds a keyword to a value
  //!
  //! rbr::option satisfies this concept, and so does rbr::flag_keyword.
  //!
  //! ## Example:
  //! @include doc/tutorial01.cpp
  //====================================================================================================================
  template<typename O>
  concept option = requires(O const& o) {
    {
      o(typename std::remove_cvref_t<O>::keyword_type{})
    } -> stdfix::same_as<typename std::remove_cvref_t<O>::stored_value_type>;
  };

  //====================================================================================================================
  //! @brief Type that groups options
  //!
  //! rbr::settings satisfies this concept.
  //!
  //! ## Example:
  //! @include doc/contains.cpp
  //====================================================================================================================
  template<typename S>
  concept settings = requires(S const& s) { typename S::rbr_settings; };

  //====================================================================================================================
  //! @brief Type of an option of a given keyword
  //!
  //! The type `Option` satisfies `exactly<Keyword>` if it is the type of an option of the keyword
  //! `Keyword`.
  //!
  //! ## Example:
  //! @include doc/exactly.cpp
  //====================================================================================================================
  template<typename Option, auto Keyword>
  concept exactly = stdfix::same_as<typename Option::keyword_type, std::remove_cvref_t<decltype(Keyword)>>;
}

// Internal concepts
namespace rbr::_
{
  // Check for check()
  template<typename K, typename T>
  concept checks_for = requires(K) {
    { K::template check<T>() };
  };

  // Checks for identifier
  template<typename T>
  concept identifiable = requires(T t) {
    { t.identifier };
  };

  // Checks for identifier
  template<typename T>
  concept self_identifiable = requires(T t, std::ostream& os) {
    { os << t };
  };

  // Checks for display
  template<typename T, typename V>
  concept displayable = requires(T t, std::ostream& os, V v) {
    { t.display(os, v) };
  };

  // Concept to constraint size
  template<std::size_t N, std::size_t M>
  concept fits = (N <= M);
}
