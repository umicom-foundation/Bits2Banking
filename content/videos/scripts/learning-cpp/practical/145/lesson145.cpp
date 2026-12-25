/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/145/lesson145.cpp
 *
 * PURPOSE:
 *   Count words with a map.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
#include <map>
#include "terms.hpp"

int main() {
    std::map<std::string, int> counts;
    for (const auto& word : search::words("expected value expected")) {
        ++counts[word];
    }
    for (const auto& [word, count] : counts)
        std::cout << word << " " << count << '\n';
    return 0;
}
