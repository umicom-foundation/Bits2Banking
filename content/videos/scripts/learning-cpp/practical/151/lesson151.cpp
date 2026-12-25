/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/151/lesson151.cpp
 *
 * PURPOSE:
 *   Exclude lines containing a second word.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <algorithm>
#include <iostream>
#include <iterator>
#include <set>

int main() {
    std::set<int> a{1, 3, 4}, b{2, 3, 4}, hits;
    std::set_difference(a.begin(), a.end(), b.begin(), b.end(),
                        std::inserter(hits, hits.end()));
    for (int hit : hits) std::cout << "Line " << hit << '\n';
    return 0;
}
