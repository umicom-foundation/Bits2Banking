/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/144/lesson144.cpp
 *
 * PURPOSE:
 *   Count occurrences and matching lines.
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
    std::string line = "value, VALUE, expected value";
    std::string target = "value";
    int count = 0;
    for (const auto& word : search::words(line)) {
        if (word == target) ++count;
    }
    std::cout << "Occurrences " << count << '\n';
    std::cout << "Matching lines " << (count > 0 ? 1 : 0) << '\n';
    return 0;
}
