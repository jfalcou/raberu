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
//! user-defined literal of the namespace `rbr::literals`. Assigning a value to the keyword, as in
//! `"letter"_kw = 'z'`, creates an option that stores a copy of the value.
//!
//! @note Arrays decay: a string literal is stored as a `char const*`.
//!
//! A function with named parameters takes options of any type, checked by rbr::concepts::option, and
//! gathers them in a rbr::settings. The `operator[]` of the settings then reads the value of each
//! keyword, whatever the order of the options in the call. The function `replicate` builds a string
//! of `"replication"_kw` copies of the character `"letter"_kw`:
//!
//! @include doc/tutorial01.cpp
//!
//! @section tutorial_02 Kinds of keywords
//!
//! @subsection tutorial-keywords Regular keywords
//!
//! A regular keyword accepts a value of any type. A `std::integral_constant` gives the function a value
//! that it reads at compile time, from the type of the result: `decltype(settings[unrolling])::value`.
//!
//! A keyword that several functions share is stored in an `inline constexpr` variable. A misspelled
//! variable name is a compilation error, while a misspelled literal creates another keyword, which the
//! function never reads.
//!
//! `rbr::keyword("threads"_id)` creates the same keyword as `"threads"_kw`:
//!
//! @include doc/tutorial_regular.cpp
//!
//! @subsection tutorial-flags Flags
//!
//! A flag is a keyword without a value. The function reads whether the flag is among the options. The
//! literal `_fl` and the function rbr::flag create a flag, which a call passes without an assignment.
//!
//! The `operator[]` of rbr::settings returns a `bool` for a flag, `true` when the flag is present and
//! `false` otherwise:
//!
//! @include doc/tutorial02.cpp
//!
//! @warning A value assigned to a flag is ignored: `is_modal = false` also sets the flag
//! `is_modal`.
//!
//! @subsection tutorial-checked Checked keywords
//!
//! rbr::keyword takes an optional template argument, which restricts the values of the keyword:
//!
//! - with a type, the keyword accepts the values of this type, const or not, and no conversion applies.
//! - with a template `F` of one type parameter, the keyword accepts the values of the types `T` for
//!   which `F<T>::value` is `true`.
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
//! The `operator[]` of rbr::settings returns a rbr::unknown_key for a keyword that has no value in the
//! settings. It also takes `k | v` in place of `k`, and returns `v` when the settings have no value
//! for `k`.
//!
//! When the default is costly or has a side effect, rbr::call wraps a function, which is called only
//! if the keyword has no value:
//!
//! @include doc/tutorial_defaults.cpp
//!
//! @subsection tutorial-contains Presence of a keyword
//!
//! The static member `contains` of rbr::settings returns `true` when the settings have an option or a
//! flag of a keyword. Called on the type of the settings, `rbr::settings<Options...>`, it is a constant
//! expression, so a `requires` clause can make an option mandatory, and `if constexpr` can select the
//! code of a function from its options.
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
//! The functions `write`, `restyle`, `scaled_size`, and `label` each constrain their options by one of these
//! members:
//!
//! @include doc/tutorial_contains.cpp
//!
//! A call to `label` with a color does not compile, and the compiler names the constraint that fails:
//!
//! @include errors/tutorial_contains_error.cpp
//!
//! @subsection tutorial-merge Merge and removal
//!
//! rbr::merge combines two rbr::settings. An option of the first one replaces the option of the same
//! keyword in the second one, so the second one gives the default values of a function. The function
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
//! The operator `<<` writes a rbr::settings to an output stream, one option per line. A line has the
//! keyword name, the value, and the type name of the value, which differs between compilers. The line of
//! a keyword restricted to a type or to a template has its own format, and the line of a flag ends with
//! `set`:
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
