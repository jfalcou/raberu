//======================================================================================================================
/*
  RABERU - Fancy Parameters Library
  Copyright : RABERU Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#ifndef RABERU_HPP_INCLUDED
#define RABERU_HPP_INCLUDED

//======================================================================================================================
//! @namespace rbr
//! @brief **RABERU** namespace
//======================================================================================================================

//======================================================================================================================
//! @namespace rbr::result
//! @brief Result types of the **RABERU** functions
//!
//! Each result type takes its settings with or without references and qualifiers.
//!
//! @see rbr::drop
//! @see rbr::fetch
//! @see rbr::keywords
//! @see rbr::merge
//! @see rbr::values
//======================================================================================================================

//======================================================================================================================
//! @defgroup raberu_main Main RABERU components
//! @brief    Keywords, options, settings, and the functions that read them
//======================================================================================================================

//======================================================================================================================
//! @defgroup raberu_kwds Keywords
//! @ingroup  raberu_main
//! @brief    Types and functions that create keywords
//======================================================================================================================

//======================================================================================================================
//! @defgroup raberu_stng Settings
//! @ingroup  raberu_main
//! @brief    Types and functions that build and read settings
//======================================================================================================================

//======================================================================================================================
//! @defgroup raberu_utility Helper types and functions
//! @ingroup  raberu_main
//! @brief    Types and literal operators that form keyword identifiers, and lists of types
//======================================================================================================================

//======================================================================================================================
//! @defgroup raberu_udls User-defined literal operators
//! @ingroup  raberu_utility
//! @brief    Literal operators for creating keywords and their identifiers
//======================================================================================================================

#include <cstddef>
#include <type_traits>

#define RBR_FWD(...) static_cast<decltype(__VA_ARGS__)&&>(__VA_ARGS__)

#if defined(_MSC_VER)
#define RBR_NO_UNIQUE_ADDRESS [[msvc::no_unique_address]]
#else
#define RBR_NO_UNIQUE_ADDRESS [[no_unique_address]]
#endif

namespace rbr
{
  //====================================================================================================================
  //! @ingroup raberu_utility
  //! @brief List of types
  //!
  //! @tparam Ts Types of the list
  //!
  //! ## Example:
  //! @include doc/types.cpp
  //====================================================================================================================
  template<typename... Ts> struct types
  {
  };

  //====================================================================================================================
  //! @ingroup raberu_stng
  //! @brief Result of the lookup of a keyword without a value
  //!
  //! ## Example:
  //! @include doc/unknown_key.cpp
  //====================================================================================================================
  struct unknown_key
  {
    using rbr_unknown = void;
  };
}

namespace rbr::_
{
  template<typename T> using declfn_t = auto (*)() noexcept -> T;

  template<typename T, typename...> extern declfn_t<T&&> declval;

  template<typename... Ts> extern declfn_t<void> declval<void, Ts...>;

  template<typename... Ts> struct list
  {
  };

  template<typename... As, typename... Bs> constexpr list<As..., Bs...> operator+(list<As...>, list<Bs...>) noexcept
  {
    return {};
  }

  template<typename K> struct key
  {
  };

  template<bool> struct select
  {
    template<typename T, typename F> using type = F;
  };

  template<> struct select<true>
  {
    template<typename T, typename F> using type = T;
  };

  template<bool C, typename T, typename F> using conditional_t = typename select<C>::template type<T, F>;

  template<typename T, typename... Ts> inline constexpr bool one_of = (std::is_same_v<T, Ts> || ...);

  template<typename... Ts> inline constexpr bool all_unique = true;

  template<typename T, typename... Ts>
  inline constexpr bool all_unique<T, Ts...> = !one_of<T, Ts...> && all_unique<Ts...>;

  struct name_t
  {
    char const* data;
    std::size_t size;
  };

  template<typename T> name_t type_name() noexcept
  {
#if defined(_MSC_VER) && !defined(__clang__)
    char const* f = __FUNCSIG__;
    char const* open = "type_name<";
    char const* close = ">(void)";
#else
    char const* f = __PRETTY_FUNCTION__;
    char const* open = "T = ";
    char const* close = "]";
#endif
    auto starts = [](char const* s, char const* p) {
      while (*p)
        if (*s++ != *p++) return false;
      return true;
    };

    char const* b = f;
    while (*b && !starts(b, open)) ++b;
    while (*open++) ++b;

    char const* e = b;
    char const* last = b;
    while (*e)
    {
      if (starts(e, close)) last = e;
      ++e;
    }

    return {b, static_cast<std::size_t>(last - b)};
  }

  template<typename T, typename OS> OS& print_type(OS& os)
  {
    auto n = type_name<T>();
    os.write(n.data, static_cast<std::make_signed_t<std::size_t>>(n.size));
    return os;
  }
}

//======================================================================================================================
//! @namespace rbr::concepts
//! @brief **RABERU** concepts namespace
//======================================================================================================================
namespace rbr::concepts
{
  //====================================================================================================================
  //! @brief Type that can be bound to a value as an option
  //!
  //! A class that derives from rbr::as_keyword satisfies this concept, and so do rbr::keyword and rbr::flag. An
  //! rbr::settings does not, even when it derives from a flag.
  //!
  //! ## Example:
  //! @include doc/concept_keyword.cpp
  //====================================================================================================================
  template<typename K>
  concept keyword = requires { typename std::remove_cvref_t<K>::rbr_keyword; } &&
                    !requires { typename std::remove_cvref_t<K>::rbr_settings; };

  //====================================================================================================================
  //! @brief Type that binds a keyword to a value
  //!
  //! rbr::option satisfies this concept, and so does rbr::flag. An rbr::settings does not, even though it derives
  //! from its options.
  //!
  //! ## Example:
  //! @include doc/tutorial01.cpp
  //====================================================================================================================
  template<typename O>
  concept option = requires { typename std::remove_cvref_t<O>::rbr_option; } &&
                   !requires { typename std::remove_cvref_t<O>::rbr_settings; };

  //====================================================================================================================
  //! @brief Keyword whose value is its presence
  //!
  //! rbr::flag satisfies this concept.
  //!
  //! ## Example:
  //! @include doc/concept_flag.cpp
  //====================================================================================================================
  template<typename F>
  concept flag = keyword<F> && std::remove_cvref_t<F>::is_flag;

  //====================================================================================================================
  //! @brief Type that groups options
  //!
  //! rbr::settings satisfies this concept.
  //!
  //! ## Example:
  //! @include doc/contains.cpp
  //====================================================================================================================
  template<typename S>
  concept settings = requires { typename std::remove_cvref_t<S>::rbr_settings; };

  //====================================================================================================================
  //! @brief Type of an option of a given keyword
  //!
  //! The type `O` satisfies `exactly<O, Keyword>` if it is the type of an option of the keyword `Keyword`, references
  //! and qualifiers aside.
  //!
  //! ## Example:
  //! @include doc/exactly.cpp
  //====================================================================================================================
  template<typename O, auto Keyword>
  concept exactly =
    option<O> && std::is_same_v<typename std::remove_cvref_t<O>::keyword_type, std::remove_cvref_t<decltype(Keyword)>>;
}

namespace rbr
{
  //====================================================================================================================
  //! @namespace rbr::literals
  //! @brief **RABERU** literals namespace
  //====================================================================================================================
  namespace literals
  {
    //==================================================================================================================
    //! @ingroup raberu_utility
    //! @brief String usable as a template argument
    //!
    //! @tparam N Number of characters, the final null character excluded
    //!
    //! ## Example:
    //! @include doc/str.cpp
    //==================================================================================================================
    template<std::size_t N> struct str
    {
      char data_[N + 1] = {};

      /// Copies the characters of a string literal
      constexpr str(char const (&s)[N + 1]) noexcept
      {
        for (std::size_t i = 0; i < N + 1; ++i) data_[i] = s[i];
      }

      /// Returns the number of characters, the final null character excluded
      static constexpr std::size_t size() noexcept { return N; }

      /// Returns the characters, followed by a null character
      constexpr char const* data() const noexcept { return data_; }
    };

    template<std::size_t M> str(char const (&)[M]) -> str<M - 1>;
  }

  //====================================================================================================================
  //! @ingroup raberu_utility
  //! @brief Keyword identifier made of a string
  //!
  //! @tparam ID String of the identifier
  //!
  //! ## Example:
  //! @include doc/literal_id.cpp
  //!
  //! @see @ref raberu_literals_id
  //====================================================================================================================
  template<literals::str ID> struct id_
  {
    /// Writes the string of the identifier between single quotes to an output stream
    template<typename OS> friend OS& operator<<(OS& os, id_ const&)
    {
      os << '\'' << ID.data() << '\'';
      return os;
    }
  };

  //====================================================================================================================
  //! @ingroup raberu_kwds
  //! @brief Type of the check rbr::only, which accepts the values of one type
  //!
  //! @tparam T Type of the accepted values
  //!
  //! ## Example:
  //! @include doc/typed.cpp
  //!
  //! @see @ref raberu_only
  //====================================================================================================================
  template<typename T> struct only_t
  {
    /// `true` if `U` is `T`, `false` otherwise
    template<typename U> static constexpr bool value = std::is_same_v<U, T>;
  };

  //====================================================================================================================
  //! @defgroup raberu_only rbr::only
  //! @ingroup raberu_kwds
  //! @brief Keyword check that accepts the values of one type
  //====================================================================================================================
  //! @ingroup raberu_only
  //!
  //! `rbr::keyword(id, rbr::only<T>)` creates a keyword that accepts the values whose stored type in an
  //! rbr::option is exactly `T`. No conversion applies.
  //!
  //! @note `std::ref(x)` stores a `T&`, so `rbr::only<T&>` alone accepts it.
  //!
  //! @tparam T Type of the accepted values
  //!
  //! ## Example:
  //! @include doc/typed.cpp
  //====================================================================================================================
  template<typename T> inline constexpr only_t<T> only = {};

  //====================================================================================================================
  //! @ingroup raberu_kwds
  //! @brief Type of the check rbr::like, which accepts the values of one type and the references to them
  //!
  //! @tparam T Type of the accepted values
  //!
  //! ## Example:
  //! @include doc/like.cpp
  //!
  //! @see @ref raberu_like
  //====================================================================================================================
  template<typename T> struct like_t
  {
    /// `true` if `U` is `T` once its reference and its qualifiers are removed, `false` otherwise
    template<typename U> static constexpr bool value = std::is_same_v<std::remove_cvref_t<U>, T>;
  };

  //====================================================================================================================
  //! @defgroup raberu_like rbr::like
  //! @ingroup raberu_kwds
  //! @brief Keyword check that accepts the values of one type and the references to them
  //====================================================================================================================
  //! @ingroup raberu_like
  //!
  //! `rbr::keyword(id, rbr::like<T>)` creates a keyword that accepts the values whose stored type in an
  //! rbr::option is `T` once its reference and its qualifiers are removed:
  //!
  //! - a value of type `T`, stored as a copy.
  //! - `std::ref(x)` and `std::cref(x)`, for an `x` of type `T`.
  //!
  //! No conversion applies.
  //!
  //! @tparam T Type of the accepted values
  //!
  //! ## Example:
  //! @include doc/like.cpp
  //====================================================================================================================
  template<typename T> inline constexpr like_t<T> like = {};

  //====================================================================================================================
  //! @ingroup raberu_kwds
  //! @brief Type of the check rbr::if_, which accepts the values whose type satisfies a trait
  //!
  //! @tparam Trait Template whose member `value` is `true` for the accepted types
  //!
  //! ## Example:
  //! @include doc/checked.cpp
  //!
  //! @see @ref raberu_if_
  //====================================================================================================================
  template<template<class> class Trait> struct if_t
  {
    /// `true` if `Trait<U>::value` is `true`, `false` otherwise
    template<typename U> static constexpr bool value = Trait<U>::value;
  };

  //====================================================================================================================
  //! @defgroup raberu_if_ rbr::if_
  //! @ingroup raberu_kwds
  //! @brief Keyword check that accepts the values whose type satisfies a trait
  //====================================================================================================================
  //! @ingroup raberu_if_
  //!
  //! `rbr::keyword(id, rbr::if_<Trait>)` creates a keyword that accepts the values whose stored type `T`
  //! in an rbr::option has `Trait<T>::value` equal to `true`.
  //!
  //! @note `std::ref(x)` stores a `T&`, so `Trait` receives a reference type.
  //!
  //! @tparam Trait Template whose member `value` is `true` for the accepted types
  //!
  //! ## Example:
  //! @include doc/checked.cpp
  //====================================================================================================================
  template<template<class> class Trait> inline constexpr if_t<Trait> if_ = {};

  namespace _
  {
    template<typename Keyword, typename Default> struct with_default
    {
      using keyword_type = Keyword;
      RBR_NO_UNIQUE_ADDRESS Default value;
    };

    template<typename ID, typename OS> void print_id(OS& os)
    {
      if constexpr (requires { os << ID{}; }) os << ID{};
      else
      {
        os << '[';
        _::print_type<ID>(os);
        os << ']';
      }
    }

    template<typename K, typename T> constexpr bool accept()
    {
      using stored = std::unwrap_ref_decay_t<T>;
      if constexpr (requires { K::template check<stored>(); }) return K::template check<stored>();
      else return true;
    }

    template<typename K> inline constexpr bool custom_assign = true;

    template<typename ID, typename OS, typename V>
    concept displayable = requires(OS& os, V const& v) { ID{}.display(os, v); };

    template<typename K, typename D>
    concept assignable =
      custom_assign<K> && !requires { typename std::unwrap_ref_decay_t<D>::rbr_call; } && requires(D&& d) {
        { K{} = RBR_FWD(d) } -> concepts::option;
      };

    template<typename K, typename D> constexpr bool accept_default()
    {
      using stored = std::unwrap_ref_decay_t<D>;
      if constexpr (requires { typename stored::rbr_call; })
        return _::accept<K, decltype(_::declval<stored const&>().perform())>();
      else return _::accept<K, D>() || std::is_class_v<stored>;
    }

    template<typename K, typename OS, typename V> void show(OS& os, V const& v)
    {
      if constexpr (requires { K{}.display(os, v); }) K{}.display(os, v);
      else
      {
        if constexpr (requires { K::name(os); }) K::name(os);
        else _::print_id<K>(os);
        os << " : " << v << " (";
        _::print_type<V>(os);
        os << ')';
      }
    }
  }

  //====================================================================================================================
  //! @ingroup raberu_stng
  //! @brief Value bound to a keyword
  //!
  //! The option stores its value as an object of type `Value`. `Value` is the stored type of the option, which the
  //! `operator=` of a keyword sets to `std::unwrap_ref_decay_t` of the type of its argument:
  //!
  //! - `T` for a value of type `T`, which the option copies.
  //! - `char const*` for a string literal.
  //! - `T&` for `std::ref(x)`, and `T const&` for `std::cref(x)`, for an `x` of type `T`.
  //!
  //! Alternatively, `rbr::option<K, V>{v}` binds `v` to the keyword `K` without using the `operator=`.
  //!
  //! @tparam Keyword Keyword for the option
  //! @tparam Value   Type of the stored value
  //!
  //! ## Example:
  //! @include doc/option.cpp
  //====================================================================================================================
  template<typename Keyword, typename Value> struct option : _::key<Keyword>
  {
    using rbr_option = void;

    /// Type of the keyword
    using keyword_type = Keyword;

    /// Type of the stored value
    using value_type = Value;

    /// Value-initializes the stored value
    constexpr option() = default;

    /// Constructs the stored value from `u`
    template<typename U>
    requires(!std::is_same_v<std::remove_cvref_t<U>, option>)
    explicit constexpr option(U&& u) : value(RBR_FWD(u))
    {
    }

    //! @brief Writes the option to an output stream
    //!
    //! The default output is `name : value (type)`, with the name of the keyword and the type name of the value. When
    //! the keyword has a custom `display`, the output is delegated to it.
    template<typename OS> friend OS& operator<<(OS& os, option const& o)
    {
      _::show<Keyword>(os, o.value);
      return os;
    }

    /// Value bound to the keyword
    RBR_NO_UNIQUE_ADDRESS Value value;
  };

  //====================================================================================================================
  //! @ingroup raberu_kwds
  //! @brief Wrapper of a function that computes the default value of a keyword
  //!
  //! `k | rbr::call(f)` gives the keyword `k` the default value `f()`. The function `f` is called only if the settings
  //! have no value for `k`. A keyword accepts `f` only if it accepts the type of `f()`.
  //!
  //! @tparam Func Type of the function
  //!
  //! ## Example:
  //! @include doc/call.cpp
  //====================================================================================================================
  template<typename Func> struct [[deprecated("Use a function taking the settings as default value")]] call
  {
    using rbr_call = void;
    constexpr explicit call(Func f) : callable(f) {}
    constexpr auto perform() const { return callable(); }
    RBR_NO_UNIQUE_ADDRESS Func callable;
  };

  //====================================================================================================================
  //! @ingroup raberu_kwds
  //! @brief Base class of the keywords
  //!
  //! A class that derives from rbr::as_keyword, with itself as the template argument, is a
  //! [keyword](@ref rbr::concepts::keyword).
  //!
  //! The implicit copy assignment operator of the class hides the `operator=` of the base. The class can then:
  //!
  //! - restore it by the using declaration `using rbr::as_keyword<Keyword>::operator=`.
  //! - define its own `operator=`, which returns an rbr::option, as in [Custom Keywords](@ref custom-extension).
  //! - do both.
  //!
  //! @tparam Keyword Class of the keyword
  //!
  //! ## Customization
  //!
  //! The class customizes the keyword by three optional public members:
  //!
  //! - `template<typename U> static constexpr bool check()`
  //!   - Returns `true` if the keyword accepts the values whose stored type is `U`.
  //!   - `U` is `std::unwrap_ref_decay_t` of the type of the value: `float` for a `float`, `float&` for
  //!     `std::ref(f)`, and `float const&` for `std::cref(f)` or for `std::ref` of a `float const`.
  //!   - `check` applies to the `operator=` of rbr::as_keyword and to `operator|`, and not to a custom `operator=`.
  //!   - Without `check`, the keyword accepts every value.
  //! - `void display(std::ostream& os, V const& v) const`
  //!   - Writes the option of the keyword whose stored value is `v`. Its result is ignored.
  //!   - `V` is the stored type, and `v` can also be taken by value. The member is called on `Keyword{}`.
  //!   - Without `display`, the line is `name : v (type)`, where `type` is the type name of `v`.
  //! - `static void name(std::ostream& os)`
  //!   - Writes the name of the keyword.
  //!   - Without `name`, the name is written by `os << Keyword{}` if that expression is valid, and as the class name
  //!     between brackets otherwise.
  //!
  //! [Custom Keywords](@ref custom) has an example of each hook.
  //!
  //! @note A private hook is ignored, without a diagnostic.
  //!
  //! ## Example:
  //! @include doc/tutorial_opacity.cpp
  //====================================================================================================================
  template<typename Keyword> struct as_keyword
  {
    using rbr_keyword = void;

    /// Class of the keyword
    using keyword_type = Keyword;

    static constexpr bool is_flag = false;

    //==================================================================================================================
    //! @brief Binds a value to the keyword
    //!
    //! This function takes part in overload resolution only if `v` is not a keyword and the keyword accepts its
    //! stored type.
    //!
    //! @param v Value to bind
    //! @return An rbr::option that binds the keyword to `v`.
    //==================================================================================================================
    template<typename Value>
    requires(!concepts::keyword<Value>) && (_::accept<Keyword, Value>())
    constexpr option<Keyword, std::unwrap_ref_decay_t<Value>> operator=(Value&& v) const
    {
      return option<Keyword, std::unwrap_ref_decay_t<Value>>{RBR_FWD(v)};
    }

    //==================================================================================================================
    //! @brief Gives the keyword a default value
    //!
    //! The default is a value, or a function object that the `operator[]` of rbr::settings calls with the settings when
    //! they have no value for the keyword.
    //!
    //! When `d` is not `rbr::call(f)` and `Keyword{} = d` returns an rbr::option, the default is the value of that
    //! option with a potential conversion if a custom `operator=` is defined.
    //!
    //! This function takes part in overload resolution only if `d` is not a keyword, and if:
    //!
    //! - for `d` equal to `rbr::call(f)`, the keyword accepts the type of `f()`.
    //! - for any other default, one of the following holds:
    //!   - `Keyword{} = d` returns an rbr::option.
    //!   - the keyword accepts `std::unwrap_ref_decay_t` of the type of `d`.
    //!   - `std::unwrap_ref_decay_t` of the type of `d` is a class type, which the reference type of `std::ref(x)` is
    //!     not.
    //!
    //! The `operator[]` of rbr::settings checks a default of class type, such as a function object, on the type of
    //! the result that `operator[]` returns for it.
    //!
    //! @param d Default value
    //! @return An object to pass to rbr::fetch or to the `operator[]` of rbr::settings.
    //==================================================================================================================
    template<typename Default>
    requires(!concepts::keyword<Default>) && (_::assignable<Keyword, Default> || _::accept_default<Keyword, Default>())
    constexpr auto operator|(Default&& d) const
    {
      if constexpr (_::assignable<Keyword, Default>)
      {
        using stored = decltype(std::remove_cvref_t<decltype(Keyword{} = RBR_FWD(d))>::value);
        return _::with_default<Keyword, stored>{(Keyword{} = RBR_FWD(d)).value};
      }
      else return _::with_default<Keyword, std::unwrap_ref_decay_t<Default>>{RBR_FWD(d)};
    }

    /// Compares two instances of the keyword, which are always equal
    friend constexpr bool operator==(Keyword const&, Keyword const&) noexcept { return true; }
  };

  //====================================================================================================================
  //! @ingroup raberu_kwds
  //! @brief Keyword made of an identifier
  //!
  //! - `rbr::keyword(id)` creates a keyword that accepts the values of any type. When `ID` defines `check`, the
  //!   keyword accepts the values whose stored type `T` has `ID::check<T>()` equal to `true`.
  //! - `rbr::keyword(id, check)` creates a keyword that accepts the values that `check` accepts. rbr::only,
  //!   rbr::like, and rbr::if_ are such checks.
  //!
  //! Keywords of different types are different keywords, even with the same identifier. Settings that contain
  //! `"a"_kw` do not contain `rbr::keyword("a"_id, rbr::only<int>)`.
  //!
  //! The keyword writes its name by `os << ID{}` when that expression is valid, and as the name of `ID` between
  //! brackets otherwise. It writes an option by `ID{}.display(os, v)` when that expression is valid.
  //!
  //! @tparam ID    Type of the keyword identifier
  //! @tparam Check `void`, or a type whose static member `value<T>` is `true` for the accepted types `T`
  //!
  //! ## Example:
  //! @include doc/regular.cpp
  //!
  //! @see @ref raberu_literals_kw
  //====================================================================================================================
  template<typename ID, typename Check = void> struct keyword : as_keyword<keyword<ID, Check>>
  {
    using as_keyword<keyword<ID, Check>>::operator=;

    /// Type of the keyword identifier
    using id_type = ID;

    /// Constructs the keyword
    constexpr keyword() noexcept = default;

    /// Constructs the keyword from its identifier
    explicit constexpr keyword(ID const&) noexcept {}

    /// Constructs the keyword from its identifier and its check
    template<typename C>
    requires(std::is_same_v<C, Check>)
    constexpr keyword(ID const&, C const&) noexcept
    {
    }

    /// Hook of rbr::as_keyword that returns `true` if the keyword accepts the values of type `T`, `false` otherwise
    template<typename T> static constexpr bool check()
    {
      if constexpr (!std::is_void_v<Check>) return Check::template value<T>;
      else if constexpr (requires { ID::template check<T>(); }) return ID::template check<T>();
      else return true;
    }

    /// Hook of rbr::as_keyword that writes an option by `ID{}.display(os, v)`, when that expression is valid
    template<typename OS, typename V>
    requires _::displayable<ID, OS, V>
    void display(OS& os, V const& v) const
    {
      ID{}.display(os, v);
    }

    /// Hook of rbr::as_keyword that writes the name of the keyword to an output stream
    template<typename OS> static void name(OS& os) { _::print_id<ID>(os); }
  };

  namespace _
  {
    template<typename ID, typename Check> inline constexpr bool custom_assign<keyword<ID, Check>> = false;
  }

  template<typename ID> keyword(ID const&) -> keyword<ID>;
  template<typename ID, typename Check> keyword(ID const&, Check const&) -> keyword<ID, Check>;

  //====================================================================================================================
  //! @ingroup raberu_kwds
  //! @brief Keyword whose value is its presence
  //!
  //! A flag is also its own [option](@ref rbr::concepts::option). Its value in an rbr::settings is a `bool`, `true`
  //! if the flag is present and `false` otherwise. A flag has no `operator=`, so `f = v` does not compile.
  //!
  //! @tparam ID Type of the flag identifier
  //!
  //! ## Example:
  //! @include doc/flag.cpp
  //!
  //! @see @ref raberu_literals_fl
  //====================================================================================================================
  template<typename ID> struct flag : _::key<flag<ID>>
  {
    using rbr_keyword = void;
    using rbr_option = void;

    /// The flag itself, which is its own option
    using keyword_type = flag;

    /// Type of the value of the flag in an rbr::settings
    using value_type = bool;

    /// Type of the flag identifier
    using id_type = ID;

    static constexpr bool is_flag = true;

    /// Constructs the flag
    constexpr flag() noexcept = default;

    /// Constructs the flag from its identifier
    explicit constexpr flag(ID const&) noexcept {}

    /// Compares two instances of the flag, which are always equal
    friend constexpr bool operator==(flag, flag) noexcept { return true; }

    /// Writes the line `name : set` of the flag to an output stream
    template<typename OS> friend OS& operator<<(OS& os, flag const&)
    {
      _::print_id<ID>(os);
      os << " : set";
      return os;
    }

    //! @brief Gives the flag a default value
    //!
    //! The default is a value of any type, or a function object called with the settings. The `operator[]` of
    //! rbr::settings returns it in place of `false` when the settings do not contain the flag.
    template<typename Default>
    friend constexpr _::with_default<flag, std::unwrap_ref_decay_t<Default>> operator|(flag const&, Default&& d)
    {
      return {RBR_FWD(d)};
    }
  };

  template<typename ID> flag(ID const&) -> flag<ID>;

  namespace literals
  {
    //==================================================================================================================
    //! @defgroup raberu_literals_id rbr::literals::operator""_id
    //! @ingroup raberu_udls
    //! @brief Forms an instance of rbr::id_ from a string literal
    //==================================================================================================================
    //! @ingroup raberu_literals_id
    //!
    //! The result is passed to rbr::keyword or rbr::flag.
    //!
    //! @return An rbr::id_ made of the string
    //!
    //! ## Example:
    //! @include doc/literal_id.cpp
    //==================================================================================================================
    template<str ID> consteval auto operator""_id() noexcept
    {
      return id_<ID>{};
    }

    //==================================================================================================================
    //! @defgroup raberu_literals_kw rbr::literals::operator""_kw
    //! @ingroup raberu_udls
    //! @brief Forms an instance of rbr::keyword from a string literal
    //==================================================================================================================
    //! @ingroup raberu_literals_kw
    //!
    //! @return An rbr::keyword whose identifier is the string, and which accepts the values of any type
    //!
    //! ## Example:
    //! @include doc/literal_kw.cpp
    //==================================================================================================================
    template<str ID> consteval auto operator""_kw() noexcept
    {
      return keyword<id_<ID>>{};
    }

    //==================================================================================================================
    //! @defgroup raberu_literals_fl rbr::literals::operator""_fl
    //! @ingroup raberu_udls
    //! @brief Forms an instance of rbr::flag from a string literal
    //==================================================================================================================
    //! @ingroup raberu_literals_fl
    //!
    //! @return An rbr::flag whose identifier is the string
    //!
    //! ## Example:
    //! @include doc/literal_fl.cpp
    //==================================================================================================================
    template<str ID> consteval auto operator""_fl() noexcept
    {
      return flag<id_<ID>>{};
    }
  }
}

namespace rbr
{
  namespace _
  {
    template<typename K, typename V> constexpr V const& get(option<K, V> const& o) noexcept
    {
      return o.value;
    }

    template<typename K, typename V> V stored(option<K, V> const&);

    template<typename K, typename S> inline constexpr bool has = std::is_base_of_v<key<K>, S>;

    template<typename D, typename S> extern D default_result;

    template<typename D, typename S>
    requires requires(D const& d, S const& s) { d(s); }
    extern std::remove_cvref_t<decltype(_::declval<D const&>()(_::declval<S const&>()))> default_result<D, S>;

    template<typename D, typename S>
    requires requires(D const& d) {
      typename D::rbr_call;
      d.perform();
    }
    extern decltype(_::declval<D const&>().perform()) default_result<D, S>;

    template<typename D, typename S> using default_result_t = decltype(default_result<D, S>);
  }

  //====================================================================================================================
  //! @ingroup raberu_stng
  //! @brief Group of options
  //!
  //! Each [keyword](@ref rbr::concepts::keyword) has at most one [option](@ref rbr::concepts::option) in the settings.
  //!
  //! @tparam Options Types of the options
  //!
  //! ## Example:
  //! @include doc/tutorial03.cpp
  //!
  //! @see rbr::drop
  //! @see rbr::merge
  //====================================================================================================================
  template<typename... Options> struct settings : Options...
  {
    using rbr_settings = void;

    /// Constructs the settings from a copy of each option, and fails to compile if two options have the same keyword
    constexpr settings(Options const&... os)
    requires(_::all_unique<typename Options::keyword_type...>)
      : Options(os)...
    {
    }

    /// Returns the number of options in the settings
    static constexpr std::ptrdiff_t size() noexcept { return sizeof...(Options); }

    //==================================================================================================================
    //! @brief Checks whether the settings have an option of a keyword
    //! @param k Keyword to check
    //! @return `true` if the settings have an option of `k`, `false` otherwise.
    //! ## Example:
    //! @include doc/contains.cpp
    //==================================================================================================================
    template<concepts::keyword K> static constexpr bool contains([[maybe_unused]] K const& k) noexcept
    {
      return _::has<typename K::keyword_type, settings>;
    }

    //==================================================================================================================
    //! @brief Checks whether the settings have an option of at least one of the given keywords
    //! @param ks Keywords to check
    //! @return `true` if the settings have an option of at least one of the `ks`, `false` otherwise.
    //! ## Example:
    //! @include doc/contains_any.cpp
    //==================================================================================================================
    template<concepts::keyword... Ks> static constexpr bool contains_any([[maybe_unused]] Ks const&... ks) noexcept
    {
      return (_::has<typename Ks::keyword_type, settings> || ...);
    }

    //==================================================================================================================
    //! @brief Checks whether the settings have no option of any of the given keywords
    //! @param ks Keywords to check
    //! @return `true` if the settings have no option of any of the `ks`, `false` otherwise.
    //! ## Example:
    //! @include doc/contains_none.cpp
    //==================================================================================================================
    template<concepts::keyword... Ks> static constexpr bool contains_none([[maybe_unused]] Ks const&... ks) noexcept
    {
      return !(_::has<typename Ks::keyword_type, settings> || ...);
    }

    //==================================================================================================================
    //! @brief Checks whether the settings have options of the given keywords only
    //! @param ks Keywords to check
    //! @return `true` if the settings have no option of a keyword other than the `ks`, `false` otherwise.
    //!         The settings can lack an option for some of the `ks`.
    //! ## Example:
    //! @include doc/contains_only.cpp
    //==================================================================================================================
    template<concepts::keyword... Ks> static constexpr bool contains_only([[maybe_unused]] Ks const&... ks) noexcept
    {
      return (_::one_of<typename Options::keyword_type, typename Ks::keyword_type...> && ...);
    }

    //==================================================================================================================
    //! @brief Retrieves a value via a keyword
    //!
    //! The result is:
    //!
    //! - for a flag `k`, `true` if the settings contain `k`, and `false` otherwise.
    //! - a reference to the value bound to `k`, when the settings have one.
    //! - an instance of rbr::unknown_key otherwise.
    //!
    //! @param k Keyword to look for
    //! @return The value bound to `k`, or the result given above.
    //! ## Example:
    //! @include doc/subscript.cpp
    //==================================================================================================================
    template<concepts::keyword K> constexpr decltype(auto) operator[]([[maybe_unused]] K const& k) const noexcept
    {
      if constexpr (K::is_flag) return _::has<K, settings>;
      else if constexpr (_::has<typename K::keyword_type, settings>) return _::get<typename K::keyword_type>(*this);
      else return unknown_key{};
    }

    //==================================================================================================================
    //! @brief Retrieves a value via a keyword with a default
    //!
    //! When the settings contain the keyword `k` of `k | v`, the result is the one of `operator[]` on `k`. Otherwise,
    //! the result is:
    //!
    //! - `v(s)`, without reference and qualifiers, when `v` is a function object callable with the settings `s`.
    //! - `f()`, for `v` equal to `rbr::call(f)`.
    //! - a reference to `x`, for `v` equal to `std::ref(x)` or `std::cref(x)`.
    //! - a copy of `v` otherwise, a function object not callable with the settings included.
    //!
    //! When `k` has a custom `operator=` that accepts `v`, the default is the value it computes from `v`, and the
    //! result is a copy of that value.
    //!
    //! When the settings do not contain `k`, the compilation fails if `k` is not a flag and does not accept the type
    //! of the result. When the settings contain `k`, the function object `v` is neither called nor instantiated.
    //!
    //! @param d Keyword with its default, `k | v`
    //! @return The value bound to `k`, or the default value given above.
    //! ## Example:
    //! @include doc/subscript_default.cpp
    //==================================================================================================================
    template<typename K, typename D> constexpr decltype(auto) operator[](_::with_default<K, D> const& d) const
    {
      if constexpr (_::has<typename K::keyword_type, settings>) return (*this)[K{}];
      else
      {
        using result = _::default_result_t<D, settings>;
        if constexpr (!K::is_flag)
          static_assert(_::accept<K, result>(), "RABERU - The keyword does not accept the default value");

        if constexpr (requires { d.value(*this); }) return result(d.value(*this));
        else if constexpr (requires { typename D::rbr_call; }) return result(d.value.perform());
        else return result(d.value);
      }
    }

    /// Writes each option of the settings to an output stream, one per line
    template<typename OS> friend OS& operator<<(OS& os, settings const& s)
    {
      ((os << static_cast<Options const&>(s) << '\n'), ...);
      return os;
    }
  };

  /// Deduces the type of the settings from its options
  template<concepts::option... Options> settings(Options const&...) -> settings<Options...>;
}

namespace rbr
{
  namespace _
  {
    template<typename K, typename S> extern unknown_key fetch_type;

    template<typename S1, typename S2> inline constexpr bool equivalent = false;

    template<typename... O1s, typename... O2s>
    inline constexpr bool equivalent<settings<O1s...>, settings<O2s...>> =
      sizeof...(O1s) == sizeof...(O2s) && (has<typename O1s::keyword_type, settings<O2s...>> && ...);

    template<typename K, typename S>
    requires(K::is_flag)
    extern bool fetch_type<K, S>;

    template<typename K, typename S>
    requires(!K::is_flag && has<typename K::keyword_type, S>)
    extern decltype(_::stored<typename K::keyword_type>(_::declval<S const&>())) fetch_type<K, S>;

    template<typename K, typename D, typename S> extern default_result_t<D, S> fetch_type<with_default<K, D>, S>;

    template<typename K, typename D, typename S>
    requires(has<typename K::keyword_type, S>)
    extern decltype(fetch_type<K, S>) fetch_type<with_default<K, D>, S>;

    template<typename... Ss> extern settings<std::remove_cvref_t<Ss>...> source;

    template<concepts::settings S> extern std::remove_cvref_t<S> source<S>;

    template<typename K, typename... Ss> using fetch_t = decltype(fetch_type<K, decltype(source<Ss...>)>);

    template<typename... As, typename... Bs, typename A, typename B>
    constexpr auto build(list<As...>, list<Bs...>, A const& a, B const& b)
    {
      return settings<As..., Bs...>{static_cast<As const&>(a)..., static_cast<Bs const&>(b)...};
    }
  }

  //====================================================================================================================
  //! @defgroup raberu_fetch rbr::fetch
  //! @ingroup raberu_stng
  //! @brief Retrieves a value via a keyword
  //====================================================================================================================
  //! @ingroup raberu_fetch
  //!
  //! Reads the value of `k` by the `operator[]` of an rbr::settings made of the options `os`.
  //!
  //! @param k  Keyword to look for, with a default or without
  //! @param os Options to inspect
  //! @return The result of that `operator[]`, as a copy of the value, or as a reference when the stored type or the
  //!         default is one.
  //!
  //! ## Helper Types
  //! @code
  //! namespace rbr::result
  //! {
  //!   template<auto Keyword, typename... Sources> struct fetch;
  //!
  //!   template<auto Keyword, typename... Sources>
  //!   using fetch_t = typename fetch<Keyword, Sources...>::type;
  //! }
  //! @endcode
  //!
  //! `fetch_t<Keyword, Sources...>` is the result type of rbr::fetch on a list of options. `Keyword` is the keyword,
  //! with a default or without, and `Sources` is an rbr::settings or a list of options.
  //!
  //! ## Example:
  //! @include doc/fetch.cpp
  //====================================================================================================================
  template<typename K, concepts::option... Os> constexpr auto fetch(K const& k, Os const&... os) -> _::fetch_t<K, Os...>
  {
    return settings(os...)[k];
  }

  //! @ingroup raberu_fetch
  //!
  //! Returns `s[k]`.
  template<typename K, typename... Os> constexpr decltype(auto) fetch(K const& k, settings<Os...> const& s)
  {
    return s[k];
  }

  //====================================================================================================================
  //! @defgroup raberu_merge rbr::merge
  //! @ingroup raberu_stng
  //! @brief Merges two instances of rbr::settings
  //====================================================================================================================
  //! @ingroup raberu_merge
  //!
  //! @param opts rbr::settings to merge
  //! @param defs rbr::settings whose options are the defaults
  //! @return An instance of rbr::settings containing the options of `opts`, then the options of `defs` whose keyword
  //!         has no value in `opts`, each in their order.
  //!
  //! ## Helper Types
  //! @code
  //! namespace rbr::result
  //! {
  //!   template<typename S1, typename S2> struct merge;
  //!
  //!   template<typename S1, typename S2>
  //!   using merge_t = typename merge<S1, S2>::type;
  //! }
  //! @endcode
  //!
  //! `merge_t<S1, S2>` is the result type of rbr::merge.
  //!
  //! ## Example:
  //! @include doc/merge.cpp
  //====================================================================================================================
  template<typename... O1s, typename... O2s>
  constexpr auto merge(settings<O1s...> const& opts, settings<O2s...> const& defs)
  {
    using src = settings<O1s...>;
    using kept = decltype((_::list<>{} + ... +
                           _::conditional_t<_::has<typename O2s::keyword_type, src>, _::list<>, _::list<O2s>>{}));
    return _::build(_::list<O1s...>{}, kept{}, opts, defs);
  }

  //====================================================================================================================
  //! @defgroup raberu_drop rbr::drop
  //! @ingroup raberu_stng
  //! @brief Removes an option from an rbr::settings
  //====================================================================================================================
  //! @ingroup raberu_drop
  //!
  //! @param k Keyword to remove
  //! @param s Original rbr::settings
  //! @return An instance of rbr::settings containing the options of `s` in their order, except the one bound to `k`,
  //!         if any.
  //!
  //! ## Helper Types
  //! @code
  //! namespace rbr::result
  //! {
  //!   template<typename K, typename S> struct drop;
  //!
  //!   template<typename K, typename S>
  //!   using drop_t = typename drop<K, S>::type;
  //! }
  //! @endcode
  //!
  //! `drop_t<K, S>` is the result type of rbr::drop. `K` is the keyword type.
  //!
  //! ## Example:
  //! @include doc/drop.cpp
  //====================================================================================================================
  template<concepts::keyword K, typename... Os>
  constexpr auto drop([[maybe_unused]] K const& k, settings<Os...> const& s)
  {
    using kept = decltype((
      _::list<>{} + ... +
      _::conditional_t<std::is_same_v<typename Os::keyword_type, typename K::keyword_type>, _::list<>, _::list<Os>>{}));
    return _::build(_::list<>{}, kept{}, s, s);
  }

  //====================================================================================================================
  //! @defgroup raberu_keywords rbr::keywords
  //! @ingroup raberu_stng
  //! @brief Retrieves the list of the keywords of an rbr::settings
  //====================================================================================================================
  //! @ingroup raberu_keywords
  //!
  //! @tparam List  Variadic template for the result type, rbr::types by default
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
  //!   using keywords_t = typename keywords<Settings, List>::type;
  //! }
  //! @endcode
  //!
  //! `keywords_t<Settings, List>` is the result type of rbr::keywords.
  //!
  //! ## Example:
  //! @include doc/keywords.cpp
  //====================================================================================================================
  template<template<class...> class List = types, typename... Os>
  constexpr auto keywords([[maybe_unused]] settings<Os...> const& s)
  {
    return List<typename Os::keyword_type...>{};
  }

  //====================================================================================================================
  //! @defgroup raberu_values rbr::values
  //! @ingroup raberu_stng
  //! @brief Retrieves the list of the values of an rbr::settings
  //====================================================================================================================
  //! @ingroup raberu_values
  //!
  //! @tparam List  Variadic template for the result type
  //! @param s      Settings to inspect
  //! @return An instance of `List` containing the values of `s`, in their order. The value of a flag is the `bool`
  //!         `true`.
  //!
  //! ## Helper Types
  //! @code
  //! namespace rbr::result
  //! {
  //!   template<typename Settings, template<typename...> class List = types> struct values;
  //!
  //!   template<typename Settings, template<typename...> class List = types>
  //!   using values_t = typename values<Settings, List>::type;
  //! }
  //! @endcode
  //!
  //! `values_t<Settings, List>` is the result type of rbr::values.
  //!
  //! ## Example:
  //! @include doc/values.cpp
  //====================================================================================================================
  template<template<class...> class List, typename... Os> constexpr auto values(settings<Os...> const& s)
  {
    return List<typename Os::value_type...>{s[typename Os::keyword_type{}]...};
  }

  //====================================================================================================================
  //! @defgroup raberu_apply rbr::apply
  //! @ingroup raberu_stng
  //! @brief Calls a function with the options of an rbr::settings
  //====================================================================================================================
  //! @ingroup raberu_apply
  //!
  //! @param f Function to call
  //! @param s Settings whose options are the arguments of `f`
  //! @return The result of `f(os...)`, where `os` are the options of `s`, in their order.
  //!
  //! ## Example:
  //! @include doc/apply.cpp
  //====================================================================================================================
  template<typename F, typename... Os> constexpr decltype(auto) apply(F&& f, settings<Os...> const& s)
  {
    return RBR_FWD(f)(static_cast<Os const&>(s)...);
  }

  template<concepts::settings S1, concepts::settings S2>
  inline constexpr bool is_equivalent_v = _::equivalent<std::remove_cvref_t<S1>, std::remove_cvref_t<S2>>;

  //====================================================================================================================
  //! @ingroup raberu_stng
  //! @brief Checks the equivalence of two rbr::settings
  //!
  //! Two rbr::settings are equivalent if they have the same keywords, in any order, whatever their values. The
  //! references and qualifiers of `S1` and `S2` are ignored.
  //!
  //! @tparam S1 rbr::settings to compare
  //! @tparam S2 rbr::settings to compare
  //!
  //! ## Helper Value
  //! @code
  //! namespace rbr
  //! {
  //!   template<concepts::settings S1, concepts::settings S2>
  //!   inline constexpr bool is_equivalent_v = is_equivalent<S1, S2>::value;
  //! }
  //! @endcode
  //!
  //! `is_equivalent_v<S1, S2>` is the value of `rbr::is_equivalent<S1, S2>`.
  //!
  //! ## Example:
  //! @include doc/is_equivalent.cpp
  //====================================================================================================================
  template<concepts::settings S1, concepts::settings S2>
  struct is_equivalent : std::bool_constant<is_equivalent_v<S1, S2>>
  {
  };

  namespace result
  {
    template<auto Keyword, typename... Sources> struct fetch
    {
      using type = _::fetch_t<std::remove_cvref_t<decltype(Keyword)>, Sources...>;
    };

    template<auto Keyword, typename... Sources>
    using fetch_t = _::fetch_t<std::remove_cvref_t<decltype(Keyword)>, Sources...>;

    template<typename S1, typename S2> struct merge
    {
      using type = decltype(rbr::merge(_::declval<S1 const&>(), _::declval<S2 const&>()));
    };

    template<typename S1, typename S2>
    using merge_t = decltype(rbr::merge(_::declval<S1 const&>(), _::declval<S2 const&>()));

    template<typename K, typename S> struct drop
    {
      using type = decltype(rbr::drop(_::declval<K const&>(), _::declval<S const&>()));
    };

    template<typename K, typename S> using drop_t = decltype(rbr::drop(_::declval<K const&>(), _::declval<S const&>()));

    template<typename S, template<class...> class List = types> struct keywords;

    template<typename... Os, template<class...> class List> struct keywords<settings<Os...>, List>
    {
      using type = List<typename Os::keyword_type...>;
    };

    template<typename S, template<class...> class List = types>
    using keywords_t = typename keywords<std::remove_cvref_t<S>, List>::type;

    template<typename S, template<class...> class List = types> struct values;

    template<typename... Os, template<class...> class List> struct values<settings<Os...>, List>
    {
      using type = List<typename Os::value_type...>;
    };

    template<typename S, template<class...> class List = types>
    using values_t = typename values<std::remove_cvref_t<S>, List>::type;
  }
}

#undef RBR_FWD
#undef RBR_NO_UNIQUE_ADDRESS
#endif
