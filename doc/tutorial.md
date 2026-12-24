Tutorial {#tutorial}
========

A named parameter is a function argument identified by its name, so the argument order in a call has
no effect. In **RABERU**:

- a parameter name is a [keyword](@ref rbr::concepts::keyword).
- a keyword bound to a value is an [option](@ref rbr::concepts::option).
- rbr::settings gathers the options of a call.

# Options and settings {#tutorial-options}

A string followed by the suffix `_kw`, such as `"letter"_kw`, is a keyword. This suffix is a
literal operator of the namespace `rbr::literals`.

Assigning a value to the keyword, as in `"letter"_kw = 'z'`, creates an option that stores a copy
of the value. `std::ref(x)` and `std::cref(x)` make the option store a reference to `x` instead.

@note Arrays decay, so a string literal is stored as a `char const*`.

A function with named parameters takes its options one by one or as a parameter pack. The concept
rbr::concepts::option constrains them in both forms. The function gathers its options in an
rbr::settings, which has at most one option per keyword. Passing a second option with the same keyword
is a compilation error.

The `operator[]` of the settings reads the value of each keyword, whatever the option order in
the call. The function `replicate` reads a count by `"replication"_kw` and a character by
`"letter"_kw`, and builds a string of that many copies of the character:

@godbolt{doc/tutorial01.cpp,snippet}

# Kinds of keywords {#tutorial-kinds}

## Regular keywords {#tutorial-keywords}

A regular keyword accepts a value of any type. When the value is a `std::integral_constant`, the
function reads it at compile time, from the result type of `operator[]`. That result is a reference
to the stored value, so the function `describe` removes the reference by `std::remove_cvref_t`
before it reads the static member `value`:
`std::remove_cvref_t<decltype(settings[unrolling])>::value`.

A keyword that several functions share is stored in an `inline constexpr` variable. A misspelled
variable name is a compilation error, while a misspelled literal creates another keyword, which the
function never reads.

The literal operator [_id](@ref raberu_literals_id) of `rbr::literals` forms a keyword
identifier, and `rbr::keyword("threads"_id)` creates the same keyword as `"threads"_kw`:

@godbolt{doc/tutorial_regular.cpp,snippet}

## Flags {#tutorial-flags}

A flag is a keyword without a value: a call contains the flag itself, without an assignment. The
literal `_fl` and the class rbr::flag create one. A flag has no `operator=`, so
`"is_modal"_fl = false` does not compile.

For a flag without a default value, the `operator[]` of rbr::settings returns `true` when the flag is
among the options and `false` otherwise:

@godbolt{doc/tutorial02.cpp,snippet}

## Checked keywords {#tutorial-checked}

After the identifier, rbr::keyword takes an optional second argument that restricts the keyword's
values:

- with [rbr::only<T>](@ref raberu_only), the keyword accepts the values of type `T`, const or not, and
  no conversion applies.
- with [rbr::like<T>](@ref raberu_like), the keyword also accepts `std::ref(x)` and `std::cref(x)` for
  an `x` of type `T`.
- with [rbr::if_<F>](@ref raberu_if_), the keyword accepts the values of the types `T` for which
  `F<T>::value` is `true`. `F` is a template with one type parameter.

An assignment of any other value is a compilation error. The keyword `color` accepts only
values of type `std::uint32_t`, while `entropy` accepts the values whose type has at least 4 bytes:

@godbolt{doc/tutorial_checked.cpp,snippet}

# Operations on settings {#tutorial-operations}

## Default values {#tutorial-settings}

The `operator[]` of rbr::settings returns an rbr::unknown_key for a keyword that has no value in the
settings. The `operator[]` also takes `k | v` in place of `k`, and returns `v` when the settings
have no value for `k`. For a checked keyword, a default of a type the keyword does not accept is a
compilation error, like an assignment of that type.

When the default is costly or has a side effect, `k | f` takes a function object `f` in place of a
value. The `operator[]` calls `f` with the settings only if the keyword has no value, so `f` can
compute the default from the other options, as `[](auto const& s) { return s[width]; }` does. A
function object that ignores the settings leaves this parameter unnamed:

@godbolt{doc/tutorial_defaults.cpp,snippet}

## Presence of a keyword {#tutorial-contains}

The static member function `contains` of rbr::settings returns `true` when the settings have an option or a
flag of a keyword. The call `rbr::settings<Options...>::contains(k)` is a constant expression. A
`requires` clause can then make an option mandatory, and `if constexpr` can select a function's code
according to its options.

Three other members check several keywords at once:

- `contains_any` returns `true` when at least one of the keywords has a value.
- `contains_none` returns `true` when none of the keywords has a value.
- `contains_only` returns `true` when the settings have no keyword outside the given ones.

An option whose keyword is never read has no effect, and the call compiles. A `requires` clause on
`contains_none` or `contains_only` rejects such an option.

The functions `write`, `restyle`, `scaled_size`, and `label` constrain their options by these
members:

@godbolt{doc/tutorial_contains.cpp,snippet}

A call to `label` with a color does not compile, and the compiler names the constraint that fails:

@godbolt{failure/tutorial_contains_error.cpp,snippet}

## Merge and removal {#tutorial-merge}

rbr::merge combines two rbr::settings. When both have an option with the same keyword, the result has
the option of the first settings, so the second settings can contain a function's default values. The
function `open_dialog` merges its options with its defaults:

@godbolt{doc/tutorial_merge.cpp,snippet}

rbr::drop returns the settings without a keyword's option. The function `open_dialog` reads
the title and passes the other options to `create_window`:

@godbolt{doc/tutorial_drop.cpp,snippet}

## Stream insertion {#tutorial-stream}

The operator `<<` writes an rbr::settings to an output stream, one option per line. It writes each
value with the `<<` operator of the value type. For an enumeration class, the program has to define this
operator. A line has the keyword name, the value, and the value's type name, which differs between
compilers. A flag's line ends with `set`:

@godbolt{doc/tutorial_stream.cpp,snippet}
