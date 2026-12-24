//======================================================================================================================
/*
  SPDX-FileCopyrightText: RABERU Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================

//! @defgroup raberu_main Main RABERU components
//! @brief Keywords, options, settings, and the functions that read them

//! @defgroup raberu_kwds Keywords
//! @ingroup raberu_main
//! @brief Types and functions that create keywords

//! @defgroup raberu_only only
//! @ingroup raberu_kwds
//! @brief Keyword check that accepts the values of one type

//! @defgroup raberu_like like
//! @ingroup raberu_kwds
//! @brief Keyword check that accepts the values of one type and the references to them

//! @defgroup raberu_if_ if_
//! @ingroup raberu_kwds
//! @brief Keyword check that accepts the values whose type satisfies a trait

//! @defgroup raberu_stng Settings
//! @ingroup raberu_main
//! @brief Types and functions that build and read settings

//! @defgroup raberu_fetch fetch
//! @ingroup raberu_stng
//! @brief Retrieves a value via a keyword

//! @defgroup raberu_merge merge
//! @ingroup raberu_stng
//! @brief Merges two instances of rbr::settings

//! @defgroup raberu_drop drop
//! @ingroup raberu_stng
//! @brief Removes an option from an rbr::settings

//! @defgroup raberu_keywords keywords
//! @ingroup raberu_stng
//! @brief Retrieves the keyword list of an rbr::settings

//! @defgroup raberu_values values
//! @ingroup raberu_stng
//! @brief Retrieves the value list of an rbr::settings

//! @defgroup raberu_apply apply
//! @ingroup raberu_stng
//! @brief Calls a function with the options of an rbr::settings

//! @defgroup raberu_utility Helper types and functions
//! @ingroup raberu_main
//! @brief Type lists, and the types and literal operators for keyword identifiers

//! @defgroup raberu_udls User-defined literal operators
//! @ingroup raberu_utility
//! @brief Literal operators for creating keywords and their identifiers

//! @defgroup raberu_literals_id literals::operator""_id
//! @ingroup raberu_udls
//! @brief Forms an instance of rbr::id_ from a string literal

//! @defgroup raberu_literals_kw literals::operator""_kw
//! @ingroup raberu_udls
//! @brief Forms an instance of rbr::keyword from a string literal

//! @defgroup raberu_literals_fl literals::operator""_fl
//! @ingroup raberu_udls
//! @brief Forms an instance of rbr::flag from a string literal

//! @defgroup raberu_configuration Configuration
//! @brief Values that describe the library build

//! @defgroup raberu_version version
//! @ingroup raberu_configuration
//! @brief The library's major and minor version numbers

//! @defgroup raberu_codename codename
//! @ingroup raberu_configuration
//! @brief The library release name
