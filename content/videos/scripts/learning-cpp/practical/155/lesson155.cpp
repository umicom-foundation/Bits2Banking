/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/155/lesson155.cpp
 *
 * PURPOSE:
 *   Check the words in a search request.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
#include "query.hpp"

int main() {
    auto index = search::build({"col 3 division by zero", "col 4 out of range"});
    try {
        auto hits = search::query(index, "all", "COL", "Zero");
        std::cout << "Matches " << hits.size() << '\n';
    } catch (const std::invalid_argument& error) {
        std::cout << error.what() << '\n';
        return 2;
    }
    return 0;
}
