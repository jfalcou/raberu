#error DO NOT INCLUDE - DOCUMENTATION PURPOSE ONLY

//==================================================================================================
//! @page custom Custom Keywords
//!
//! @tableofcontents
//!
//! An option stored in a variable shortens the calls that use it. A keyword defined as a class sets the
//! values it accepts and the way rbr::settings prints its option.
//!
//! @section custom_01 Pre-bound options
//!
//! A pre-bound option is an option stored in a variable. A call passes the variable in place of the
//! assignment `k = v`, and the calls that share a value write the assignment once, in the definition
//! of the variable.
//!
//! When the values of a keyword form a family, such as the unrolling factors of a loop, a variable
//! template stores one option per value, and its template argument selects the value.
//!
//! The function `f` reads the keyword `unrolling`, whose value is an unrolling factor of type
//! `std::integral_constant`.
//! The option `no_unrolling` binds the factor 1. The variable template `unroll` binds any factor, and a
//! call writes `unroll<8>` in place of `unrolling = std::integral_constant<int, 8>{}`:
//!
//! @include doc/tutorial04.cpp
//!
//! @section custom_02 Keyword classes
//!
//! A class that derives from rbr::as_keyword, with itself as the template argument, is a
//! [keyword](@ref rbr::concepts::keyword). Compiler messages name this class, in place of a type such as
//! `rbr::keyword<rbr::id_<rbr::literals::str<5>{"color"}>, void>`.
//!
//! The `operator=` of rbr::as_keyword binds a value to the keyword. The implicit copy assignment
//! operator of the class hides it, and a using declaration restores it.
//!
//! The keyword `color` is an instance of such a class. An rbr::settings prints its option under the
//! class name, between brackets:
//!
//! @include doc/tutorial_class.cpp
//!
//! @subsection custom-check Accepted types
//!
//! A keyword class can define `check`, a public static member function template. `check<T>()` returns
//! `true` when the keyword accepts the values whose stored type in an rbr::option is `T`. A
//! `float const` variable is stored as a `float`, and `std::ref(f)` as a `float&`.
//!
//! The `operator=` of rbr::as_keyword calls `check`, and refuses a value whose type `check` rejects.
//!
//! The keyword `color` now accepts only `std::uint32_t` values:
//!
//! @include doc/tutorial_class_check.cpp
//!
//! @warning A private `check` is ignored, and the keyword then accepts every type.
//!
//! @subsection custom-extension Assignment
//!
//! A keyword class can define its own `operator=`, which returns an rbr::option. The type of its
//! parameter then sets the accepted values, and its body computes the stored value. With the using
//! declaration as well, the keyword accepts the values of both operators, and `check` applies to the
//! operator of rbr::as_keyword alone.
//!
//! The default `v` of `k | v` goes through the `operator=` of the class when `v` is a valid argument
//! of it. The `operator[]` of rbr::settings then returns a value of the stored type whether the call
//! passes `k` or not.
//!
//! The `operator=` of `color_keyword` takes a CSS color of the form `#RRGGBB` as a
//! `std::string_view`, and stores its value as a `std::uint32_t`:
//!
//! @include doc/tutorial_class_assign.cpp
//!
//! Any other value is a compilation error, the integer `0xFF0000` included:
//!
//! @snippet errors/custom_assign_error.cpp custom_assign_error
//!
//! @subsection custom-display Display
//!
//! A keyword class changes its line in the output of an rbr::settings by one of two members:
//!
//! - `name`, a static member function such as `static void name(std::ostream& os)`, which writes the
//!   name of the keyword in place of the class name and its brackets.
//! - `display`, a member function such as `void display(std::ostream& os, V v) const`, called on an
//!   instance of the class, which writes the whole line for the stored value `v` of type `V`.
//!   rbr::settings adds the final newline.
//!
//! When the class defines both, `display` writes the line and `name` is not called.
//!
//! With its member `display`, the keyword `color` writes its value back as a CSS color, as in
//! `color: #FF0000`:
//!
//! @include doc/tutorial_class_display.cpp
//!
//! <div class="section_buttons">
//!
//! | Previous | Next |
//! |:---------|-----:|
//! | [Named Parameters](@ref tutorial) | [Compile-Time Cost](@ref compile-time) |
//!
//! </div>
//==================================================================================================
