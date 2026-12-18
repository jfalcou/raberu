#error DO NOT INCLUDE - DOCUMENTATION PURPOSE ONLY

//==================================================================================================
//! @page tutorial Named Parameters
//!
//! @tableofcontents
//!
//! A named parameter is a function argument identified by its name, so the argument order in a call has
//! no effect.
//!
//! In **RABERU**:
//!
//! - the name of a parameter is a [keyword](@ref rbr::concepts::keyword).
//! - a keyword bound to a value is an [option](@ref rbr::concepts::option).
//! - rbr::settings gathers the options of a call.
//!
//! @section tutorial_01 Options and settings
//!
//! A string followed by the suffix `_kw`, such as `"letter"_kw`, is a keyword. This suffix is a
//! literal operator of the namespace `rbr::literals`.
//!
//! Assigning a value to the keyword, as in `"letter"_kw = 'z'`, creates an option that stores a copy
//! of the value. `std::ref(x)` and `std::cref(x)` make the option store a reference to `x` instead.
//!
//! @note Arrays decay, so a string literal is stored as a `char const*`.
//!
//! A function with named parameters takes its options as parameters, or as a pack, constrained by
//! rbr::concepts::option, and gathers them in an rbr::settings.
//!
//! An rbr::settings has at most one option per keyword, and a second option of the same keyword is a
//! compilation error.
//!
//! The `operator[]` of the settings reads the value of each keyword, whatever the order of the options
//! in the call. The function `replicate` reads a count by `"replication"_kw` and a character by
//! `"letter"_kw`, and builds a string of that many copies of the character:
//!
//! @include doc/tutorial01.cpp
//!
//! @section tutorial_02 Kinds of keywords
//!
//! @subsection tutorial-keywords Regular keywords
//!
//! A regular keyword accepts a value of any type.
//!
//! When the value is a `std::integral_constant`, the function reads it at compile time, from the type
//! of the result of `operator[]`. That result is a reference to the stored value, so the function
//! `describe` removes the reference by `std::remove_cvref_t` before it reads the static member `value`:
//! `std::remove_cvref_t<decltype(settings[unrolling])>::value`.
//!
//! A keyword that several functions share is stored in an `inline constexpr` variable. A misspelled
//! variable name is a compilation error, while a misspelled literal creates another keyword, which the
//! function never reads.
//!
//! The literal operator [`""_id`](@ref raberu_literals_id) of `rbr::literals` forms a keyword
//! identifier, and `rbr::keyword("threads"_id)` creates the same keyword as `"threads"_kw`:
//!
//! @include doc/tutorial_regular.cpp
//!
//! @subsection tutorial-flags Flags
//!
//! A flag is a keyword without a value, which a call passes alone. The literal `_fl` and the class
//! rbr::flag create one.
//!
//! A flag has no `operator=`, so `"is_modal"_fl = false` does not compile.
//!
//! The `operator[]` of rbr::settings returns a `bool` for a flag, `true` when the flag is among the
//! options and `false` otherwise:
//!
//! @include doc/tutorial02.cpp
//!
//! @subsection tutorial-checked Checked keywords
//!
//! rbr::keyword takes an optional second argument after the identifier, which restricts the values of
//! the keyword:
//!
//! - with [rbr::only<T>](@ref raberu_only), the keyword accepts the values of type `T`, const or not, and
//!   no conversion applies.
//! - with [rbr::like<T>](@ref raberu_like), the keyword also accepts `std::ref(x)` and `std::cref(x)` for
//!   an `x` of type `T`.
//! - with [rbr::if_<F>](@ref raberu_if_), where `F` is a template of one type parameter, the keyword
//!   accepts the values of the types `T` for which `F<T>::value` is `true`.
//!
//! An assignment of any other value is a compilation error. The keyword `color` accepts only
//! values of type `std::uint32_t`, while `entropy` accepts the values whose type has at least 4 bytes:
//!
//! @include doc/tutorial_checked.cpp
//!
//! @section tutorial_03 Operations on settings
//!
//! @subsection tutorial-settings Default values
//!
//! The `operator[]` of rbr::settings returns an rbr::unknown_key for a keyword that has no value in the
//! settings.
//!
//! The `operator[]` also takes `k | v` in place of `k`, and returns `v` when the settings have no value
//! for `k`. A checked keyword refuses a default whose type it does not accept, as it refuses such an
//! assignment.
//!
//! When the default is costly or has a side effect, `k | f` takes a function object `f` in place of a
//! value. The `operator[]` calls `f` with the settings only if the keyword has no value, so `f` can
//! compute the default from the other options.
//!
//! A function object that ignores the settings takes them as `auto const&`, as the generic lambda
//! `[](auto const&) { ... }` does:
//!
//! @include doc/tutorial_defaults.cpp
//!
//! @subsection tutorial-contains Presence of a keyword
//!
//! The static member function `contains` of rbr::settings returns `true` when the settings have an option or a
//! flag of a keyword.
//!
//! Called on the type of the settings, `rbr::settings<Options...>`, `contains` is usable in a
//! constant expression.
//! A `requires` clause can then make an option mandatory, and `if constexpr` can select the code of a
//! function from its options.
//!
//! Three other members check several keywords at once:
//!
//! - `contains_any` returns `true` when at least one of the keywords has a value.
//! - `contains_none` returns `true` when none of the keywords has a value.
//! - `contains_only` returns `true` when the settings have no keyword outside the given ones.
//!
//! An option whose keyword is never read has no effect, and the call compiles. A `requires` clause on
//! `contains_none` or `contains_only` rejects such an option.
//!
//! The functions `write`, `restyle`, `scaled_size`, and `label` each constrain their options by
//! `contains` or one of the three other members:
//!
//! @include doc/tutorial_contains.cpp
//!
//! A call to `label` with a color does not compile, and the compiler names the constraint that fails:
//!
//! @snippet errors/tutorial_contains_error.cpp tutorial_contains_error
//!
//! @subsection tutorial-merge Merge and removal
//!
//! rbr::merge combines two rbr::settings. An option of the first one replaces the option of the same
//! keyword in the second one, so the second one can contain the default values of a function. The function
//! `open_dialog` merges its options with its defaults:
//!
//! @include doc/tutorial_merge.cpp
//!
//! rbr::drop returns the settings without the option of a keyword. The function `open_dialog` reads
//! the title and passes the other options to `create_window`:
//!
//! @include doc/tutorial_drop.cpp
//!
//! @subsection tutorial-stream Stream insertion
//!
//! The operator `<<` writes an rbr::settings to an output stream, one option per line. A line has the
//! keyword name, the value, and the type name of the value, which differs between compilers. The line of
//! a flag ends with `set`:
//!
//! @include doc/tutorial_stream.cpp
//!
//! <div class="section_buttons">
//!
//! | Previous | Next |
//! |:---------|-----:|
//! | [Setup](@ref setup) | [Custom Keywords](@ref custom) |
//!
//! </div>
//==================================================================================================
