/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/cpp-report-reader/summary.cpp
 *
 * PURPOSE:
 * Count an input stream before publishing the totals.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "summary.hpp"
#include <istream>
#include <ostream>
#include <string>

bool summarize(std::istream& input, Totals& totals, std::ostream& errors)
{
    Totals pending;
    std::size_t row{};
    std::string line;
    while (std::getline(input, line)) {
        ++row;
        if (!line.empty() && line.back() == '\r') line.pop_back();
        if (line == "PASS") ++pending.passed;
        else if (line == "FAIL") ++pending.failed;
        else if (line == "SKIP") ++pending.skipped;
        else {
            errors << "Unknown result on line " << row << ": " << line << '\n';
            return false;
        }
    }
    if (input.bad() || !input.eof()) {
        errors << "Could not finish reading the report\n";
        return false;
    }
    // Publish the counts only after all the rows are accounted for.
    totals = pending;
    return true;
}
