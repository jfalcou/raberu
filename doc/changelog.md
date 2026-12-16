Change Log {#changelog}
==========

# Upcoming version

## Breaking Changes
* Make the one-argument constructors of `rbr::call` and `rbr::flag_keyword` explicit ([#76](https://github.com/jfalcou/raberu/pull/76))
* Check the result type of the function given to `rbr::call` against the type a keyword accepts ([#78](https://github.com/jfalcou/raberu/pull/78))
* Replace `rbr::any_keyword`, `rbr::checked_keyword`, `rbr::typed_keyword`, and `rbr::flag_keyword` by the classes
  `rbr::keyword` and `rbr::flag`
* Restrict a keyword by `rbr::keyword(id, rbr::only<T>)` or `rbr::keyword(id, rbr::if_<Trait>)`, in place of a template
  argument of `rbr::keyword`
* Refuse a value assigned to a flag
* Pass to `check` the type the option stores, without the reference and the qualifiers of a variable
* Return a reference to the stored value from `rbr::settings::operator[]`, and from `rbr::fetch` on a `rbr::settings`
* Rename the member `contents` of `rbr::option` to `value`, and its type `stored_value_type` to `value_type`
* Make `rbr::literals::str` a template on the number of characters, with `data()` in place of `value()`
* Write the name of a custom keyword by its static member function `name`, in place of its member `identifier`
* Remove the call of a keyword on options, `k(options...)`, which `rbr::fetch(k, options...)` replaces
* Include `<cstddef>` and `<type_traits>` alone, without `<ostream>`
* Remove the members `accept`, `accept_default`, and `show` of the keywords, which only **RABERU** called
* Convert the default of `k | v` by the custom `operator=` of the keyword when it accepts `v`
* Ship **RABERU** as the single header `raberu/raberu.hpp`, and stop updating the branch `standalone`

## Features
* Compute a default value by a function object called with the settings, `k | f`, which replaces the deprecated
  `rbr::call`
* Store a reference for `std::ref(x)` and `std::cref(x)`
* Accept names of any length in `_kw`, `_fl`, and `_id`, and remove `RBR_MAX_LITERAL_SIZE`
* Add the concept `rbr::concepts::flag`
* Add the check `rbr::like<T>`, which accepts a `T` and the references to it
* Add `rbr::apply`, which calls a function with the options of a `rbr::settings`

## Compile Time
* Reduce the compile time and the memory of the code that uses **RABERU**

## Fixes
* Disable the unit tests by default when **RABERU** is built from another project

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

## Bug Fixes
* Fix the installation of `raberu.hpp` by `cmake --install`.

# Version 1.1 - Emissary

## Bug Fixes
* Moved from `pragma once` to `#ifndef` to allow for multiple raberu files to coexist in multiple projects.
* Fixed a regression in Visual Studio that affected ability to run tests.
* Fix #6 - Compile-time ID are now properly displayed and compared without any issues due to terminal `\0`.

## New Features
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
