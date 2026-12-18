#error DO NOT INCLUDE - DOCUMENTATION PURPOSE ONLY

//==================================================================================================
//! @page compile-time Compile-Time Cost
//!
//! @tableofcontents
//!
//! **RABERU** is a header-only library. Each translation unit that uses named parameters includes
//! `<raberu/raberu.hpp>` and instantiates its own keywords, options, and settings, and compiling them
//! adds to the build time of that unit on every rebuild.
//!
//! @section compile-time-include Include cost
//!
//! `<raberu/raberu.hpp>` includes only two standard headers, `<cstddef>` and `<type_traits>`.
//!
//! The benchmark compiles three files that contain no code: an empty file, a file that includes the
//! two standard headers, and a file that includes `<raberu/raberu.hpp>`. Each bar stacks three
//! parts, from the bottom:
//!
//! - the compile time of the empty file.
//! - the time the two standard headers add to it.
//! - the time **RABERU** adds to the headers, spent parsing its declarations.
//!
//! @htmlinclude bench-include.html
//!
//! @section compile-time-options Number of options
//!
//! The constructor of rbr::settings compares the keyword of each option with the keywords of the
//! others, and `operator[]` deduces the type of the option it reads from the base classes of
//! rbr::settings, one per option. The compile time of a file that stores \f$n\f$ options and reads
//! them all back therefore grows faster than linearly in \f$n\f$.
//!
//! Each benchmark file defines a function that builds an rbr::settings with \f$n\f$ options, for
//! \f$n\f$ in 1, 8, 16, 32, 64, 128, and 256, and returns the sum of their values, each read by its
//! keyword. The options bind `k0` to 0, `k1` to 1, and so on. The keywords are `_kw` literals in one
//! series and [keyword classes](@ref custom_02) in the other. With two options, the files are:
//!
//! @tab_begin
//!
//! @tab{_kw literals}
//!
//!   @code
//!   #include <raberu/raberu.hpp>
//!
//!   using namespace rbr::literals;
//!
//!   int read()
//!   {
//!     rbr::settings s("k0"_kw = 0, "k1"_kw = 1);
//!     return s["k0"_kw] + s["k1"_kw];
//!   }
//!   @endcode
//!
//! @tab{rbr::as_keyword classes}
//!
//!   @code
//!   #include <raberu/raberu.hpp>
//!
//!   struct k0_t : rbr::as_keyword<k0_t>
//!   {
//!     using rbr::as_keyword<k0_t>::operator=;
//!   };
//!
//!   inline constexpr k0_t k0 = {};
//!
//!   struct k1_t : rbr::as_keyword<k1_t>
//!   {
//!     using rbr::as_keyword<k1_t>::operator=;
//!   };
//!
//!   inline constexpr k1_t k1 = {};
//!
//!   int read()
//!   {
//!     rbr::settings s(k0 = 0, k1 = 1);
//!     return s[k0] + s[k1];
//!   }
//!   @endcode
//!
//! @tab_end
//!
//! @subsection compile-time-options-unit Total compile time
//!
//! Each point is the compile time of the file with \f$n\f$ options, and its whisker spans the
//! fastest and the slowest compilation. Both axes are logarithmic.
//!
//! @tab_begin
//!
//! @tab{g++}
//! @htmlinclude bench-options-gcc.html
//!
//! @tab{clang++}
//! @htmlinclude bench-options-clang.html
//!
//! @tab_end
//!
//! @subsection compile-time-options-one Compile time per option
//!
//! The compile time per option in an rbr::settings with \f$n\f$ options is
//! \f$(T(n) - T(1)) / (n - 1)\f$, where \f$T(n)\f$ is the compile time of the file with \f$n\f$
//! options. Each round gives one value of this ratio. Each point is the median of these values, and
//! its whisker spans the smallest and the largest.
//!
//! @tab_begin
//!
//! @tab{g++}
//! @htmlinclude bench-option-gcc.html
//!
//! @tab{clang++}
//! @htmlinclude bench-option-clang.html
//!
//! @tab_end
//!
//! @section compile-time-protocol Protocol
//!
//! Every documentation build compiles each file with `g++` and `clang++`, with
//! `-std=c++20 -O0 -c`, one compilation at a time. The compile time is the user and system CPU time
//! of the compiler, including its child processes, and a point is its median over the rounds. The
//! memory under a bar is the peak resident memory while compiling the file that includes
//! **RABERU**. Each build runs on a new CI machine, so its times are comparable only with each
//! other.
//!
//! @htmlinclude bench-meta.html
//!
//! <div class="section_buttons">
//!
//! | Previous | Next |
//! |:---------|-----:|
//! | [Custom Keywords](@ref custom) |  |
//!
//! </div>
//==================================================================================================
