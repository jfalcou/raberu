#error DO NOT INCLUDE - DOCUMENTATION PURPOSE ONLY

//==================================================================================================
//! @page custom Custom Keywords
//!
//! @tableofcontents
//!
//! An option stored in a variable shortens the calls that use it. A keyword defined as a class selects
//! the values it accepts and its line in the output of a rbr::settings.
//!
//! @section custom_01 Pre-bound options
//!
//! An option is an object, so a variable can store one, and a call can pass this variable in place of
//! the assignment. Such a pre-bound option gives a name to a value that calls use often. When the values
//! of a keyword form a family, such as the unrolling factors of a loop, a variable template may store one
//! option per value, and its template argument selects the value.
//!
//! The function `f` reads an unrolling factor that is a `std::integral_constant`. The option
//! `no_unrolling` binds the factor 1, and `unroll<8>` replaces `unrolling = std::integral_constant<int, 8>{}`
//! in a call, while `f` still reads the value by the keyword `unrolling`:
//!
//! @include doc/tutorial04.cpp
//!
//! @section custom_02 Keyword classes
//!
//! A class that derives from rbr::as_keyword, with itself as the template argument, is a
//! [keyword](@ref rbr::concepts::keyword). Compiler messages name this class, in place of a type such as
//! `rbr::any_keyword<rbr::id_<rbr::literals::str{"color", 6}>>`.
//!
//! The `operator=` of rbr::as_keyword binds a value to the keyword. The implicit copy assignment
//! operator of the class hides it, and a using declaration brings it back.
//!
//! The keyword `color` is an instance of such a class. The settings show its option under the class
//! name, between brackets:
//!
//! @include doc/tutorial_class.cpp
//!
//! @subsection custom-check Accepted types
//!
//! A keyword class can define `check`, a public static member function template. `check<T>()` returns
//! `true` when the keyword accepts a value of type `T`. When the value is a variable, `T` is a reference,
//! which `std::remove_cvref_t` removes.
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
//! A keyword class can define its own `operator=`, which returns an rbr::option. Its parameter then
//! selects the accepted values, and its body computes the stored value.
//!
//! The `operator=` of `color_keyword` takes a CSS color, `#RRGGBB`, as a `std::string_view`, and
//! stores its value as a `std::uint32_t`:
//!
//! @include doc/tutorial_class_assign.cpp
//!
//! Any other value is a compilation error, the integer `0xFF0000` included:
//!
//! @include errors/custom_assign_error.cpp
//!
//! @warning A default value, `k | v`, does not go through this `operator=`: only `check` restricts it.
//!
//! @subsection custom-display Display
//!
//! A keyword class changes its line in the output of a rbr::settings by one of two members:
//!
//! - `identifier`, a static member such as a `std::string_view`, which replaces the class name and
//!   its brackets.
//! - `display`, which takes the stream and the value, writes the line, and returns the stream.
//!   rbr::settings adds the final newline.
//!
//! With its member `display`, the keyword `color` writes its value back as a CSS color,
//! `color: #FF0000`:
//!
//! @include doc/tutorial_class_display.cpp
//!
//! <div class="section_buttons">
//!
//! | Previous | Next |
//! |:---------|-----:|
//! | [Named Parameters](@ref tutorial) |  |
//!
//! </div>
//==================================================================================================
