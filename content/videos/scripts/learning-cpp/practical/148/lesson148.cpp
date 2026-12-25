/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/148/lesson148.cpp
 *
 * PURPOSE:
 *   Look up a word without changing the index.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
#include "word_index.hpp"

int main() {
    auto index = search::build({"expected value", "", "value"});
    std::cout << "Before " << index.size() << '\n';
    auto hits = search::lookup(index, "zero");
    std::cout << "Matches " << hits.size() << '\n';
    std::cout << "After " << index.size() << '\n';
    return 0;
}
