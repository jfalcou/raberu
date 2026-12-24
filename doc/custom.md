Custom Keywords {#custom}
===============

An option stored in a variable shortens the calls that use it. A keyword defined as a class sets the
values it accepts and the way rbr::settings prints its option.

# Pre-bound options {#custom-prebound}

A pre-bound option is an option stored in a variable. The calls that share a value pass the variable
in place of the assignment `k = v`, which is written once, in the variable definition.

A keyword's values can form a family, such as loop unrolling factors. A variable
template then stores one option per value, selected by its template argument.

The function `f` reads the keyword `unrolling`, whose value is an unrolling factor of type
`std::integral_constant`.
The option `no_unrolling` binds the factor 1. The variable template `unroll` binds any factor, and
`unroll<8>` replaces `unrolling = std::integral_constant<int, 8>{}` in a call:

@godbolt{doc/tutorial04.cpp,snippet}

# Keyword classes {#custom-classes}

A class that derives from rbr::as_keyword, with itself as the template argument, is a
[keyword](@ref rbr::concepts::keyword). Compiler messages name this class, in place of a type such as
`rbr::keyword<rbr::id_<rbr::literals::str<5>{"color"}>, void>`.

The `operator=` of rbr::as_keyword binds a value to the keyword. The implicit copy assignment
operator of the class hides it, and a using declaration restores it.

The keyword `color` is an instance of such a class. An rbr::settings prints a `color` option under
the class name, between brackets:

@godbolt{doc/tutorial_class.cpp,snippet}

## Accepted types {#custom-check}

A keyword class can define `check`, a public static member function template. `check<T>()` returns
`true` when the keyword accepts the values whose stored type in an rbr::option is `T`. A
`float const` variable is stored as a `float`, and `std::ref(f)` as a `float&`. The `operator=` of
rbr::as_keyword calls `check`, and assigning a value of any other type is a compilation error.

The keyword `color` now accepts only `std::uint32_t` values:

@godbolt{doc/tutorial_class_check.cpp,snippet}

@warning A private `check` is ignored, and the keyword then accepts every type.

## Assignment {#custom-extension}

A keyword class can define its own `operator=`, which returns an rbr::option. Its parameter
type then sets the accepted values, and its body computes the stored value. With the using
declaration as well, the keyword accepts the values of both operators. `check` applies to the
operator of rbr::as_keyword and to the default values, and not to the operator of the class.
The default `v` of `k | v` is passed to the `operator=` of the class when that operator accepts it.
The default then has the stored type of an option.

The `operator=` of `color_keyword` takes a CSS color of the form `#RRGGBB` as a
`std::string_view`, and stores its value as a `std::uint32_t`:

@godbolt{doc/tutorial_class_assign.cpp,snippet}

Assigning the integer `0xFF0000` is a compilation error:

@godbolt{failure/custom_assign_error.cpp,snippet}

## Display {#custom-display}

An rbr::settings prints one line per option. A keyword class changes the line of its options with one
of two members:

- `name`, a static member function such as `static void name(std::ostream& os)`, which writes the
  keyword name in place of the class name and its brackets.
- `display`, a member function such as `void display(std::ostream& os, V v) const`, which writes the
  whole line for the stored value `v` of type `V`. It is called on an instance of the class.
  rbr::settings adds the final newline.

When the class defines both, `display` writes the line and `name` is not called.

With its member `display`, the keyword `color` writes its value back as a CSS color, as in
`color: #FF0000`:

@godbolt{doc/tutorial_class_display.cpp,snippet}
