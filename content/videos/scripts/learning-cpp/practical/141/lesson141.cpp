/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/141/lesson141.cpp
 *
 * PURPOSE:
 *   Find the first matching characters.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
#include <string>

int main() {
    std::string line = "division by zero";
    std::string term = "zero";
    auto pos = line.find(term);
    if (pos == std::string::npos) std::cout << "No match\n";
    else std::cout << "Column " << pos + 1 << '\n';
    return 0;
}
