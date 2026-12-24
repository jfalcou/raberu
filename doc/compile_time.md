Compile-Time Cost {#compile-time}
=================

**RABERU** is a header-only library. Each translation unit that uses named parameters includes
`<raberu/raberu.hpp>` and instantiates its own keywords, options, and settings, which adds to its
compile time.

# Include cost {#compile-time-include}

`<raberu/raberu.hpp>` includes only three standard headers, `<compare>`, `<cstddef>`, and `<type_traits>`.

The benchmark compiles three files that contain no code: an empty file, a file that includes the
three standard headers, and a file that includes `<raberu/raberu.hpp>`. Each bar has three
stacked parts, from the bottom:

- the compile time of the empty file.
- the time the three standard headers add to it.
- the time that parsing the **RABERU** declarations adds to it.

@htmlinclude bench-include.html

# Number of options {#compile-time-options}

The rbr::settings constructor compares each option's keyword with all the others. An rbr::settings
has one base class per option, and `operator[]` deduces the option type from these base classes. The
compile time of a function that builds an rbr::settings with \f$n\f$ options and reads them all back
therefore grows faster than linearly in \f$n\f$.

Each benchmark file defines a function that builds an rbr::settings with \f$n\f$ options and returns
the sum of their values, each read by its keyword. The values of \f$n\f$ are 1, 8, 16, 32, 64, 128,
and 256. The options bind `k0` to 0, `k1` to 1, and so on. The keywords are `_kw` literals in one
series and [keyword classes](@ref custom-classes) in the other. With two options, the files are:

@tab_begin

@tab{_kw literals}

  ```cpp
  #include <raberu/raberu.hpp>

  using namespace rbr::literals;

  int read()
  {
    rbr::settings s("k0"_kw = 0, "k1"_kw = 1);
    return s["k0"_kw] + s["k1"_kw];
  }
  ```

@tab{rbr::as_keyword classes}

  ```cpp
  #include <raberu/raberu.hpp>

  struct k0_t : rbr::as_keyword<k0_t>
  {
    using rbr::as_keyword<k0_t>::operator=;
  };

  inline constexpr k0_t k0 = {};

  struct k1_t : rbr::as_keyword<k1_t>
  {
    using rbr::as_keyword<k1_t>::operator=;
  };

  inline constexpr k1_t k1 = {};

  int read()
  {
    rbr::settings s(k0 = 0, k1 = 1);
    return s[k0] + s[k1];
  }
  ```

@tab_end

## Total compile time {#compile-time-options-unit}

Each point is the median compile time of the file with \f$n\f$ options, and its whisker spans the
fastest and the slowest compilation. Both axes are logarithmic.

@tab_begin

@tab{g++}
@htmlinclude bench-options-gcc.html

@tab{clang++}
@htmlinclude bench-options-clang.html

@tab_end

## Compile time per option {#compile-time-options-one}

The compile time per option in an rbr::settings with \f$n\f$ options is
\f$(T(n) - T(1)) / (n - 1)\f$, where \f$T(n)\f$ is the compile time of the file with \f$n\f$
options. Each round gives one value of this ratio. Each point is the median of these values, and
its whisker spans the smallest and the largest.

@tab_begin

@tab{g++}
@htmlinclude bench-option-gcc.html

@tab{clang++}
@htmlinclude bench-option-clang.html

@tab_end

# Protocol {#compile-time-protocol}

Every documentation build compiles each file with `g++` and `clang++`, with
`-std=c++20 -O0 -c`, one compilation at a time. The compile time is the user and system CPU time
of the compiler, including its child processes. Each point is the median compile time over the
rounds. The peak resident memory of the compiler on the file that includes **RABERU** is printed
under each bar. Each build runs on a new CI machine, so its times are comparable only with each
other.

@htmlinclude bench-meta.html
