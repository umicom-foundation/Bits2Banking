/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/152/lesson152.cpp
 *
 * PURPOSE:
 *   Choose a search rule.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
#include "match_lines.hpp"

int main() {
    std::set<std::size_t> a{1, 3, 4}, b{2, 3, 4};
    for (const auto& mode : {"all", "any", "without"}) {
        auto hits = search::combine(a, b, mode);
        std::cout << mode << " " << hits.size() << '\n';
    }
    return 0;
}
