/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/cpp-report-reader/count.cpp
 *
 * PURPOSE:
 * Classify report records and diagnose malformed rows.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <cstddef>
#include <fstream>
#include <iostream>
#include <string>

int main()
{
    std::ifstream input{"results.txt"};
    if (!input) {
        std::cerr << "Could not open results.txt\n";
        return 1;
    }
    std::size_t passed{}, failed{}, skipped{}, row{};
    std::string line;
    // Test the read itself so the final row can end at the end of the file.
    while (std::getline(input, line)) {
        ++row;
        if (!line.empty() && line.back() == '\r') line.pop_back();
        if (line == "PASS") ++passed;
        else if (line == "FAIL") ++failed;
        else if (line == "SKIP") ++skipped;
        else {
            std::cerr << "Unknown result on line " << row << ": " << line << '\n';
            return 1;
        }
    }
    if (input.bad() || !input.eof()) {
        std::cerr << "Could not finish reading results.txt\n";
        return 1;
    }
    std::cout << "Passed " << passed << ", failed " << failed
              << ", skipped " << skipped << '\n';
}
