/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/143/lesson143.cpp
 *
 * PURPOSE:
 *   Split a report line into words.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
#include "terms.hpp"

int main() {
    std::string line = "col 3: division by zero";
    for (const auto& word : search::words(line)) {
        std::cout << word << '\n';
    }
    return 0;
}
