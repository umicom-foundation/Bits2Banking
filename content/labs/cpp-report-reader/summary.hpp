/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/cpp-report-reader/summary.hpp
 *
 * PURPOSE:
 * Declare the shared report counts and stream interface.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BITS2BANKING_REPORT_SUMMARY_HPP
#define BITS2BANKING_REPORT_SUMMARY_HPP
#include <cstddef>
#include <iosfwd>

struct Totals {
    std::size_t passed{}, failed{}, skipped{};
};

// On failure, preserve the caller's totals and describe the problem in errors.
bool summarize(std::istream& input, Totals& totals, std::ostream& errors);
#endif
