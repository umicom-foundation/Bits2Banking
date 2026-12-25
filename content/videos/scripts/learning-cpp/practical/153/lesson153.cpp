/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/153/lesson153.cpp
 *
 * PURPOSE:
 *   Show the matching text in context.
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
#include "match_lines.hpp"

int main() {
    std::vector<std::string> lines{
        "col 3 expected value", "", "end expected value", "col 3 division by zero"
    };
    auto index = search::build(lines);
    auto a = search::lookup(index, "expected");
    auto b = search::lookup(index, "col");
    auto hits = search::combine(a, b, "all");
    for (auto n : hits)
        std::cout << n << " | " << lines.at(n - 1) << '\n';
    return 0;
}
