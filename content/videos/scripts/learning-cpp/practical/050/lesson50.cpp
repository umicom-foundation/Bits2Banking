/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/050/lesson50.cpp
 *
 * PURPOSE:
 *   Separate the final status from a name containing spaces.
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
    std::string line = "Write report advanced";
    auto split = line.rfind(' ');
    if (split == std::string::npos || split == 0
        || split + 1 == line.size()) {
        std::cerr << "Missing field\n";
        return 1;
    }
    std::cout << "Name " << line.substr(0, split) << '\n';
    std::cout << "Status " << line.substr(split + 1) << '\n';
    return 0;
}
