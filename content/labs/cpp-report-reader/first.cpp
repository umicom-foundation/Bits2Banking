/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/cpp-report-reader/first.cpp
 *
 * PURPOSE:
 * Read and display the first entry in a report.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <fstream>
#include <iostream>
#include <string>

int main()
{
    std::ifstream input{"results.txt"};
    std::string line;
    if (!input) {
        std::cerr << "Could not open results.txt\n";
        return 1;
    }
    if (!std::getline(input, line)) {
        std::cerr << "No first result\n";
        return 1;
    }
    // A Unix reader can receive a file with Windows line endings.
    if (!line.empty() && line.back() == '\r') line.pop_back();
    std::cout << "First result: " << line << '\n';
}
