/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/cpp-report-reader/report.cpp
 *
 * PURPOSE:
 * Connect the shared counter to a report file.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "summary.hpp"
#include <fstream>
#include <iostream>

int main()
{
    // Keep the choice of filename outside the shared counting function.
    std::ifstream input{"results.txt"};
    if (!input) {
        std::cerr << "Could not open results.txt\n";
        return 1;
    }
    Totals totals;
    if (!summarize(input, totals, std::cerr)) return 1;
    std::cout << "Passed " << totals.passed << ", failed " << totals.failed
              << ", skipped " << totals.skipped << '\n';
}
