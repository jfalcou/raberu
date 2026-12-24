Changelog {#changelog}
=========

# Upcoming version

## Breaking Changes
* Require CMake 3.24

## Features
* Add `rbr::version` and `rbr::codename`

# Version 3.0 - A Man Alone

Version 3.0 is a rewrite of **RABERU** that reduces the compile time and the compiler's memory use on code that
includes it ([Compile-Time Cost](@ref compile-time)). The rewrite replaces the four keyword classes with
`rbr::keyword` and `rbr::flag`, and changes the interface of the settings, the options, and the literals. These
changes break code written for 2.0, hence the major version.

## Breaking Changes

### Keywords
* Replace `rbr::any_keyword`, `rbr::checked_keyword`, `rbr::typed_keyword`, and `rbr::flag_keyword` by the classes
  `rbr::keyword` and `rbr::flag` ([#79](https://github.com/jfalcou/raberu/pull/79))
* Restrict a keyword by `rbr::keyword(id, rbr::only<T>)` or `rbr::keyword(id, rbr::if_<Trait>)`, in place of a template
  argument of `rbr::keyword` ([#79](https://github.com/jfalcou/raberu/pull/79))
* Make the one-argument constructors of `rbr::call` and `rbr::flag` explicit ([#76](https://github.com/jfalcou/raberu/pull/76), [#79](https://github.com/jfalcou/raberu/pull/79))
* Refuse a value assigned to a flag ([#79](https://github.com/jfalcou/raberu/pull/79))
* Pass to `check` the type the option stores, without the reference and the qualifiers of a variable ([#79](https://github.com/jfalcou/raberu/pull/79))
* Write the name of a custom keyword by its static member function `name`, in place of its member `identifier` ([#79](https://github.com/jfalcou/raberu/pull/79))
* Remove the members `accept`, `accept_default`, and `show` of the keywords, which only **RABERU** called ([#79](https://github.com/jfalcou/raberu/pull/79))
* Remove the call of a keyword on options, `k(options...)`, which `rbr::fetch(k, options...)` replaces ([#79](https://github.com/jfalcou/raberu/pull/79))

### Settings
* Return a reference to the stored value from `rbr::settings::operator[]`, and from `rbr::fetch` on a `rbr::settings`
  ([#79](https://github.com/jfalcou/raberu/pull/79))
* Check the result type of the function given to `rbr::call` against the type a keyword accepts ([#78](https://github.com/jfalcou/raberu/pull/78))
* Convert the default of `k | v` by the custom `operator=` of the keyword when it accepts `v` ([#79](https://github.com/jfalcou/raberu/pull/79))

### Options and Literals
* Rename the member `contents` of `rbr::option` to `value`, and its type `stored_value_type` to `value_type` ([#79](https://github.com/jfalcou/raberu/pull/79))
* Make `rbr::literals::str` a template on the number of characters, with `data()` in place of `value()` ([#79](https://github.com/jfalcou/raberu/pull/79))

### Build
* Include `<cstddef>` and `<type_traits>` alone, without `<ostream>` ([#79](https://github.com/jfalcou/raberu/pull/79))
* Ship **RABERU** as the single header `raberu/raberu.hpp`, and keep the 2.0 header on the branch `standalone`
  ([#79](https://github.com/jfalcou/raberu/pull/79))

## Upgrading from 2.0

1. Replace `rbr::keyword<int>("width"_id)` by `rbr::keyword("width"_id, rbr::only<int>)`, and
   `rbr::keyword<is_big>("large"_id)` by `rbr::keyword("large"_id, rbr::if_<is_big>)`.
2. Pass a flag alone, `rbr::settings("modal"_fl)` in place of `rbr::settings("modal"_fl = true)`, and leave it out of
   the settings in place of `"modal"_fl = false`.
3. Replace `decltype(s[k])` by `std::remove_cvref_t<decltype(s[k])>` where the value type is needed.
4. Replace an option's member `contents` by `value`, and its type `stored_value_type` by `value_type`.
5. Replace `Name.value()` by `std::string_view(Name.data())` for a template parameter `rbr::literals::str Name`.
6. Replace a custom keyword's member `identifier` by a static member function `static void name(std::ostream& os)`
   that writes the name. A keyword without it is displayed by its type name.
7. Replace `k(options...)` by `rbr::fetch(k, options...)`.
8. Replace `k | rbr::call(f)` by `k | [&](auto const&) { return f(); }`.
9. Include `<ostream>` or `<iostream>` in a file that writes an `rbr::settings` to a stream.
10. Take the single header from `include/raberu/raberu.hpp` at the tag `v3.0.0`, in place of the branch `standalone`.

## Features
* Compute a default value by a function object called with the settings, `k | f`, which replaces the deprecated
  `rbr::call` ([#79](https://github.com/jfalcou/raberu/pull/79))
* Store a reference for `std::ref(x)` and `std::cref(x)` ([#79](https://github.com/jfalcou/raberu/pull/79))
* Accept names of any length in `_kw`, `_fl`, and `_id`, and remove `RBR_MAX_LITERAL_SIZE` ([#79](https://github.com/jfalcou/raberu/pull/79))
* Add the concept `rbr::concepts::flag` ([#79](https://github.com/jfalcou/raberu/pull/79))
* Add the check `rbr::like<T>`, which accepts a `T` and the references to it ([#79](https://github.com/jfalcou/raberu/pull/79))
* Add `rbr::apply`, which calls a function with the options of a `rbr::settings` ([#79](https://github.com/jfalcou/raberu/pull/79))

## Fixes
* Disable the unit tests by default when **RABERU** is built from another project ([#78](https://github.com/jfalcou/raberu/pull/78))

## Compile Time
* Reduce the compile time and the compiler's memory use on code that includes **RABERU** ([#79](https://github.com/jfalcou/raberu/pull/79))

# Version 2.0 - Past Prologue

## Breaking Changes
* Move the header to `<raberu/raberu.hpp>`, require CMake 3.22, and fetch copacabana at the configuration ([#23](https://github.com/jfalcou/raberu/pull/23))
* Take the checker of `rbr::checked_keyword` and `rbr::keyword` as a template with one type parameter and a member
  `value`, and remove `rbr::concepts::type_checker` ([#12](https://github.com/jfalcou/raberu/pull/12))
* Limit the names given to `_kw`, `_fl`, and `_id` to 31 characters, one less than the macro `RBR_MAX_LITERAL_SIZE`, and
  replace `rbr::literals::str_<N>` by `rbr::literals::str` ([#21](https://github.com/jfalcou/raberu/pull/21))
* Return a `bool` from `rbr::settings::contains`, and store the value of a flag as a `bool`, in place of a
  `std::bool_constant` ([#29](https://github.com/jfalcou/raberu/pull/29))
* Move from the MIT license to the Boost Software License 1.0 ([8243916](https://github.com/jfalcou/raberu/commit/8243916a7e9e3f06c2734c8a1e794f9cf6221043))

## Features
* Add `rbr::is_equivalent` and `rbr::is_equivalent_v`, for comparing the keywords of two settings ([#14](https://github.com/jfalcou/raberu/pull/14))
* Display a custom keyword by its member `identifier`, and evaluate `rbr::keywords` and `rbr::values` in constant
  expressions ([#21](https://github.com/jfalcou/raberu/pull/21))
* Add `rbr::result::merge_t` and `rbr::result::drop_t`, the types of the results of `rbr::merge` and `rbr::drop` ([#23](https://github.com/jfalcou/raberu/pull/23))
* Install a CMake package, for `find_package(raberu)` ([#26](https://github.com/jfalcou/raberu/pull/26))
* Publish the library as a single header `raberu.hpp`, on the branch `standalone` ([#33](https://github.com/jfalcou/raberu/pull/33))
* Add the CMake option `RABERU_EXTERNAL_DEPENDENCIES`, for taking copacabana and TTS from the environment ([#64](https://github.com/jfalcou/raberu/pull/64))

## Fixes
* Fix `rbr::result::fetch_t` on types derived from `rbr::settings` ([c5290e9](https://github.com/jfalcou/raberu/commit/c5290e98c5e18288fed33ea14ce1590be49e2d92))
* Fix the build with the standard library of the Android NDK ([#16](https://github.com/jfalcou/raberu/pull/16))
* Fix string literals as values of a keyword, and named variables as values of a typed keyword ([#18](https://github.com/jfalcou/raberu/pull/18))
* Fix `rbr::result::fetch_t` on values without a default constructor ([#19](https://github.com/jfalcou/raberu/pull/19))
* Fix the type names displayed under MSVC ([#68](https://github.com/jfalcou/raberu/pull/68))

# Version 1.1.1 - Emissary

## Fixes
* Fix the installation of `raberu.hpp` by `cmake --install`.

# Version 1.1 - Emissary

## Fixes
* Moved from `pragma once` to `#ifndef` to allow for multiple raberu files to coexist in multiple projects.
* Fixed a regression in Visual Studio that affected ability to run tests.
* Fix #6 - Compile-time ID are now properly displayed and compared without any issues due to terminal `\0`.

## Features
* Fix #4 - Simplify and generalize custom keyword generation
  A new CRTP class `rbr::as_keyword` streamlines the definition of compact keyword by users while
  supporting the whole range of built-in keywords. Associated documentation has been updated.

* Fix #2 - Implement direct keyword value access
  Keyword can now fetch themselves from a bundles of options. E.g

  ```cpp
  inline constexpr auto coord_    = "coord"_kw;
  inline constexpr auto is_modal_ = "is_modal"_fl;

  auto x = coord_(coord_ = "Jane"s, is_modal_);
  ```

* Fix #5 - Mass extractors for keyword and values
  `rbr::keywords` and `rbr::values` can be used to retrieve a tuple-like object containing all the
  keywords or values from a bundle of options.

* `rbr::get_type` is removed and is replaced by `rbr::fetch` and `rbr::result::fetch_t`.
  This functions provides an infix syntax for options access.

# Version 1.0 - Emissary

## First autonomous public release.

**RABERU** (ラベル組) is now independent of the OFW repository.
