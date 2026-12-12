/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/cpp-report-reader/check.cpp
 *
 * PURPOSE:
 * Exercise counting and failure semantics with in-memory streams.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "summary.hpp"
#include <iostream>
#include <sstream>

int main()
{
    // Cover Windows line endings and a final row without a newline.
    std::ostringstream errors;
    Totals totals;
    std::istringstream sample{"PASS\r\nFAIL\r\nSKIP"};
    if (!summarize(sample, totals, errors) || totals.passed != 1 ||
        totals.failed != 1 || totals.skipped != 1) return 1;
    std::istringstream empty{""};
    if (!summarize(empty, totals, errors) || totals.passed || totals.failed || totals.skipped)
        return 1;
    totals = {4, 1, 2};
    std::istringstream invalid{"PASS\nWAIT"};
    if (summarize(invalid, totals, errors) || totals.passed != 4 ||
        totals.failed != 1 || totals.skipped != 2 ||
        errors.str() != "Unknown result on line 2: WAIT\n") return 1;
    std::cout << "Report checks passed\n";
}
