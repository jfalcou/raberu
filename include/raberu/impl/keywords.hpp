//======================================================================================================================
/*
  RABERU - Fancy Parameters Library
  Copyright : RABERU Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#pragma once

#include <compare>
#include <ostream>
#include <type_traits>

//======================================================================================================================
//! @defgroup raberu_main Main RABERU components
//! @brief    Keywords, options, settings, and the functions that read them
//======================================================================================================================

//======================================================================================================================
//! @defgroup raberu_kwds Keywords
//! @ingroup  raberu_main
//! @brief    Types and functions that create keywords
//======================================================================================================================
namespace rbr
{
  //====================================================================================================================
  //! @ingroup raberu_kwds
  //! @brief Wrapper of a function that computes the default value of a keyword
  //!
  //! `k | rbr::call(f)` gives the keyword `k` the default value `f()`. The function `f` is called only
  //! if the settings have no value for `k`. A keyword accepts `f` only if it accepts the type of `f()`.
  //!
  //! @tparam Func Type of the function
  //!
  //! ## Example:
  //! @include doc/call.cpp
  //====================================================================================================================
  template<typename Func> struct call
  {
    explicit constexpr call(Func f) : callable(f) {}
    constexpr auto perform() const { return callable(); }
    Func callable;
  };

  //====================================================================================================================
  //! @ingroup raberu_stng
  //! @brief Value bound to a keyword
  //!
  //! The stored type is `std::decay_t<Value>`, a pointer for a string literal. rbr::option is an
  //! aggregate: `rbr::option<K, V>{v}` binds `v` to the keyword `K`.
  //!
  //! @tparam Keyword Keyword for the option
  //! @tparam Value   Type of the value given to the keyword
  //!
  //! ## Example:
  //! @include doc/option.cpp
  //====================================================================================================================
  template<concepts::keyword Keyword, typename Value> struct option
  {
    /// Type of the stored value
    using stored_value_type = std::decay_t<Value>;

    /// Type of the keyword
    using keyword_type = Keyword;

    constexpr stored_value_type operator()(keyword_type const&) const noexcept { return contents; }

    /// Value bound to the keyword
    stored_value_type contents;
  };

  //====================================================================================================================
  //! @ingroup raberu_kwds
  //! @brief Base class of the keywords
  //!
  //! A class that derives from rbr::as_keyword, with itself as the template argument, is a
  //! [keyword](@ref rbr::concepts::keyword). The implicit copy assignment operator of the class hides
  //! the `operator=` of the base. The class brings it back by `using rbr::as_keyword<Keyword>::operator=`,
  //! or defines its own, which returns an rbr::option.
  //!
  //! @tparam Keyword Class of the keyword
  //!
  //! ## Example:
  //! @include doc/tutorial_opacity.cpp
  //====================================================================================================================
  template<typename Keyword> struct as_keyword
  {
    /// Class of the keyword
    using tag_type = Keyword;

    /// Compares two keywords of the same class, which are always equal
    constexpr auto operator<=>(as_keyword const&) const noexcept = default;

    //==================================================================================================================
    //! @brief Checks if a keyword accepts the values of a type
    //!
    //! Returns `Keyword::check<T>()` when `Keyword` defines `check` as a public static member template,
    //! and `true` otherwise.
    //!
    //! `operator=` calls `accept` with the type deduced for its forwarding reference, `float&` for a
    //! variable of type `float` and `float` for a temporary. A `check` that ignores the reference applies
    //! `std::remove_cvref_t` to its template argument.
    //!
    //! @tparam T Type of the value
    //! @return `true` if the keyword accepts a value of type `T`, `false` otherwise.
    //!
    //! ## Example:
    //! @snippet doc/accept.cpp Custom Accept
    //==================================================================================================================
    template<typename T> static constexpr bool accept()
    {
      if constexpr (stdfix::same_as<std::remove_cvref_t<T>, as_keyword>) return true;
      else if constexpr (_::checks_for<Keyword, T>) return Keyword::template check<T>();
      else return true;
    }

    //==================================================================================================================
    //! @brief Binds a value to the keyword
    //!
    //! This function takes part in overload resolution only if the keyword accepts the type of `v`.
    //!
    //! @param v Value to bind
    //! @return An rbr::option that binds the keyword to `v`.
    //!
    //! ## Example:
    //! @include doc/option.cpp
    //==================================================================================================================
    template<typename Type>
    constexpr auto operator=(Type&& v) const noexcept
    requires(accept<Type>())
    {
      return option<Keyword, Type>{RBR_FWD(v)};
    }

    //==================================================================================================================
    //! @brief Writes the keyword and its value to an output stream
    //!
    //! Calls `display(os, v)` when `Keyword` defines it, and returns its result, `os`. Otherwise, writes
    //! the keyword name, `v`, and the type name of `v`. The keyword name is the static member `identifier`
    //! of `Keyword` if it has one, and the class name between brackets otherwise.
    //!
    //! @param os Output stream
    //! @param v  Value bound to the keyword
    //! @return `os`
    //!
    //! ## Example:
    //! @snippet doc/show.cpp Custom Show
    //==================================================================================================================
    template<typename V> std::ostream& show(std::ostream& os, V const& v) const
    {
      if constexpr (_::displayable<Keyword, V>) return Keyword{}.display(os, v);
      else
      {
        if constexpr (_::identifiable<Keyword>) os << Keyword::identifier;
        else os << '[' << _::type<Keyword>.name() << ']';

        return os << " : " << v << " (" << _::type<V>.name() << ')';
      }
    }

    //==================================================================================================================
    //! @brief Gives the keyword a default value
    //!
    //! This function takes part in overload resolution only if the keyword accepts the type of `v`. It
    //! does not call the `operator=` of the keyword.
    //!
    //! @param v Default value
    //! @return An object to pass to rbr::fetch or to the `operator[]` of rbr::settings.
    //!
    //! ## Example:
    //! @include doc/subscript.cpp
    //==================================================================================================================
    template<typename Type>
    constexpr auto operator|(Type&& v) const noexcept
    requires(accept<Type>())
    {
      return _::type_or_<Keyword, std::remove_cvref_t<Type>>{RBR_FWD(v)};
    }

    //==================================================================================================================
    //! @brief Gives the keyword the result of a function as its default value
    //!
    //! This function takes part in overload resolution only if the keyword accepts the type of `f()`,
    //! where `f` is the function wrapped by `v`.
    //!
    //! @param v Function to call
    //! @return An object to pass to rbr::fetch or to the `operator[]` of rbr::settings.
    //!
    //! ## Example:
    //! @include doc/call.cpp
    //==================================================================================================================
    template<typename Func>
    constexpr auto operator|(call<Func>&& v) const noexcept
    requires(accept<std::invoke_result_t<Func>>())
    {
      return _::type_or_<Keyword, call<Func>>{RBR_FWD(v)};
    }

    //==================================================================================================================
    //! @brief Retrieves the value of the keyword from a list of options
    //!
    //! @param o Options to inspect
    //! @return The value bound to the keyword in `o`, or an instance of rbr::unknown_key if it has none.
    //!
    //! ## Example:
    //! @include doc/keyword_fetch.cpp
    //==================================================================================================================
    template<concepts::option... Os> constexpr decltype(auto) operator()(Os&&... o) const
    {
      return fetch(Keyword{}, RBR_FWD(o)...);
    }
  };

  //====================================================================================================================
  //! @ingroup raberu_kwds
  //! @brief Keyword that accepts the values whose type satisfies a predicate
  //!
  //! `Checker` is applied to the value type without its reference and its qualifiers.
  //!
  //! @tparam ID        Type of the keyword identifier
  //! @tparam Checker   Template whose member `value` is `true` for the accepted types
  //!
  //! ## Example:
  //! @include doc/checked.cpp
  //====================================================================================================================
  template<typename ID, template<class> class Checker> struct checked_keyword : as_keyword<checked_keyword<ID, Checker>>
  {
    using as_keyword<checked_keyword<ID, Checker>>::operator=;
    template<typename T> static constexpr bool check() { return Checker<std::remove_cvref_t<T>>::value; }

    /// Writes the keyword, its value, its type name, and the name of `Checker` to an output stream
    template<typename V> std::ostream& display(std::ostream& os, V const& v) const
    {
      if constexpr (_::self_identifiable<ID>) os << ID{};
      else
      {
        if constexpr (_::identifiable<ID>) os << ID::identifier;
        else os << '[' << _::type<ID>.name() << ']';
      }

      os << " ::: " << v << " (" << _::type<V>.name() << ") checked by '";
      return os << _::type<Checker<V>>.name() << '\'';
    }
  };

  //====================================================================================================================
  //! @ingroup raberu_kwds
  //! @brief Keyword that accepts the values of one type
  //!
  //! No conversion applies: the value type, without its reference and its qualifiers, is exactly `Type`.
  //!
  //! @tparam ID    Type of the keyword identifier
  //! @tparam Type  Type of the accepted values
  //!
  //! ## Example:
  //! @include doc/typed.cpp
  //====================================================================================================================
  template<typename ID, typename Type> struct typed_keyword : as_keyword<typed_keyword<ID, Type>>
  {
    using as_keyword<typed_keyword<ID, Type>>::operator=;
    template<typename T> static constexpr bool check() { return std::is_same_v<std::remove_cvref_t<T>, Type>; }

    /// Writes the keyword, its value, and its type name to an output stream
    template<typename V> std::ostream& display(std::ostream& os, V const& v) const
    {
      if constexpr (_::self_identifiable<ID>) os << ID{};
      else
      {
        if constexpr (_::identifiable<ID>) os << ID::identifier;
        else os << '[' << _::type<ID>.name() << ']';
      }

      return os << " : " << v << " of type '" << _::type<V>.name() << '\'';
    }
  };

  //====================================================================================================================
  //! @ingroup raberu_kwds
  //! @brief Keyword that accepts the values of any type
  //!
  //! @tparam ID    Type of the keyword identifier
  //!
  //! ## Example:
  //! @include doc/regular.cpp
  //!
  //! @see @ref raberu_literals_kw
  //====================================================================================================================
  template<typename ID> struct any_keyword : as_keyword<any_keyword<ID>>
  {
    using as_keyword<any_keyword<ID>>::operator=;

    /// Type of the keyword identifier
    using id_type = ID;

    /// Writes the keyword, its value, and its type name to an output stream
    template<typename V> std::ostream& display(std::ostream& os, V const& v) const
    {
      if constexpr (_::self_identifiable<ID>) os << ID{};
      else
      {
        if constexpr (_::identifiable<ID>) os << ID::identifier;
        else os << '[' << _::type<ID>.name() << ']';
      }

      return os << " : " << v << " (" << _::type<V>.name() << ')';
    }
  };

  //====================================================================================================================
  //! @ingroup raberu_kwds
  //! @brief Keyword whose value is its presence
  //!
  //! A flag is also its own [option](@ref rbr::concepts::option). Its value in a rbr::settings is a
  //! `bool`, `true` if the flag is present and `false` otherwise. A value assigned to a flag is
  //! ignored.
  //!
  //! @tparam ID    Type of the keyword identifier
  //!
  //! ## Example:
  //! @include doc/flag.cpp
  //!
  //! @see rbr::flag
  //! @see @ref raberu_literals_fl
  //====================================================================================================================
  template<typename ID> struct flag_keyword
  {
    constexpr flag_keyword() = default;
    explicit constexpr flag_keyword(ID const&) {}

    /// Type of the keyword identifier
    using id_type = ID;

    /// Checks if `T` is `std::true_type`
    template<typename T> static constexpr bool accept() { return std::is_same_v<std::true_type, T>; }

    std::ostream& show(std::ostream& os, bool) const
    {
      if constexpr (_::identifiable<ID>) os << ID::identifier;
      else if constexpr (_::self_identifiable<ID>) os << ID{};
      else os << '[' << _::type<ID>.name() << ']';

      return os << " : set";
    }

    /// Type of the keyword identifier
    using tag_type = ID;

    /// The flag itself, which is its own option
    using keyword_type = flag_keyword;

    /// Type of the value of the flag in a rbr::settings
    using stored_value_type = bool;

    /// Returns the flag, whatever the value
    template<typename Type> constexpr auto operator=(Type&&) const noexcept { return *this; }

    /// Gives the flag a default value
    template<typename Type> friend constexpr auto operator|(flag_keyword const&, Type&& v) noexcept
    {
      return _::type_or_<flag_keyword, std::remove_cvref_t<Type>>{RBR_FWD(v)};
    }

    /// Gives the flag the result of a function as its default value
    template<typename Func> friend constexpr auto operator|(flag_keyword const&, call<Func>&& v) noexcept
    {
      return _::type_or_<flag_keyword, call<Func>>{RBR_FWD(v)};
    }

    /// Returns `true`, the value of the flag as its own option
    constexpr auto operator()(keyword_type const&) const noexcept { return true; }

    /// Checks if the flag is among the options
    template<typename O0, typename O1, typename... Os> constexpr decltype(auto) operator()(O0&&, O1&&, Os&&...) const
    {
      return stdfix::same_as<keyword_type, typename std::remove_cvref_t<O0>::keyword_type> ||
             stdfix::same_as<keyword_type, typename std::remove_cvref_t<O1>::keyword_type> ||
             (stdfix::same_as<keyword_type, typename std::remove_cvref_t<Os>::keyword_type> || ...);
    }
  };

  //====================================================================================================================
  //! @defgroup raberu_flag rbr::flag
  //! @ingroup raberu_kwds
  //! @brief Creates a flag from an identifier
  //====================================================================================================================
  //! @ingroup raberu_flag
  //!
  //! @param  id  Identifier of the keyword
  //! @return An instance of rbr::flag_keyword
  //! ## Example:
  //! @include doc/flag.cpp
  //====================================================================================================================
  template<typename Tag> constexpr flag_keyword<Tag> flag([[maybe_unused]] Tag id) noexcept
  {
    return {};
  }

  //====================================================================================================================
  //! @defgroup raberu_keyword rbr::keyword
  //! @ingroup raberu_kwds
  //! @brief Creates a keyword from an identifier
  //!
  //! Keywords of different types are different keywords, even with the same identifier.
  //====================================================================================================================
  //! @ingroup raberu_keyword
  //! @related rbr::any_keyword
  //!
  //! Creates a keyword that accepts the values of any type.
  //!
  //! @param  id  Identifier of the keyword
  //! @return An instance of rbr::any_keyword
  //! ## Example:
  //! @include doc/regular.cpp
  //====================================================================================================================
  template<typename ID> constexpr any_keyword<ID> keyword([[maybe_unused]] ID id) noexcept
  {
    return {};
  }

  //====================================================================================================================
  //! @ingroup raberu_keyword
  //! @related rbr::checked_keyword
  //!
  //! Creates a keyword that accepts the values whose type satisfies `Checker`.
  //!
  //! @tparam Checker Template whose member `value` is `true` for the accepted types
  //! @param  id  Identifier of the keyword
  //! @return An instance of rbr::checked_keyword
  //! ## Example:
  //! @include doc/checked.cpp
  //====================================================================================================================
  template<template<class> class Checker, typename ID>
  constexpr checked_keyword<ID, Checker> keyword([[maybe_unused]] ID id) noexcept
  {
    return {};
  }

  //====================================================================================================================
  //! @ingroup raberu_keyword
  //! @related rbr::typed_keyword
  //!
  //! Creates a keyword that accepts the values whose type is exactly `Type`.
  //!
  //! @tparam Type Type accepted by the keyword
  //! @param  id  Identifier of the keyword
  //! @return An instance of rbr::typed_keyword
  //! ## Example:
  //! @include doc/typed.cpp
  //====================================================================================================================
  template<typename Type, typename ID> constexpr typed_keyword<ID, Type> keyword([[maybe_unused]] ID id) noexcept
  {
    return {};
  }

  namespace literals
  {
    //==================================================================================================================
    //! @defgroup raberu_literals_kw rbr::literals::operator""_kw
    //! @ingroup raberu_udls
    //! @brief Forms an instance of rbr::any_keyword from a string literal
    //==================================================================================================================
    //! @ingroup raberu_literals_kw
    //!
    //! The string has at most `RBR_MAX_LITERAL_SIZE - 1` characters, 31 by default. To raise the limit, define
    //! `RBR_MAX_LITERAL_SIZE` before the first include of the library.
    //!
    //! @return An rbr::any_keyword whose identifier is the string
    //!
    //! ## Example:
    //! @include doc/literal_kw.cpp
    //==================================================================================================================
    template<str ID> consteval auto operator""_kw() noexcept
    {
      return any_keyword<id_<ID>>{};
    }

    //==================================================================================================================
    //! @defgroup raberu_literals_fl rbr::literals::operator""_fl
    //! @ingroup raberu_udls
    //! @brief Forms an instance of rbr::flag_keyword from a string literal
    //==================================================================================================================
    //! @ingroup raberu_literals_fl
    //!
    //! The string has at most `RBR_MAX_LITERAL_SIZE - 1` characters, 31 by default. To raise the limit, define
    //! `RBR_MAX_LITERAL_SIZE` before the first include of the library.
    //!
    //! @return An rbr::flag_keyword whose identifier is the string
    //!
    //! ## Example:
    //! @include doc/literal_fl.cpp
    //==================================================================================================================
    template<str ID> consteval auto operator""_fl() noexcept
    {
      return flag_keyword<id_<ID>>{};
    }
  }
}
