/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/154/lesson154.cpp
 *
 * PURPOSE:
 *   Test the index with known answers.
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
    auto index = search::build({"value VALUE", "", "expected value", "expected"});
    auto a = search::lookup(index, "value");
    auto b = search::lookup(index, "expected");
    struct Case { std::string mode; search::Lines expected; };
    Case tests[] = {{"all", {3}}, {"any", {1, 3, 4}}, {"without", {1}}};
    for (const auto& test : tests) {
        auto actual = search::combine(a, b, test.mode);
        if (actual != test.expected) {
            std::cout << "Failed " << test.mode << '\n';
            return 1;
        }
    }
    std::cout << "3 cases passed\n";
    return 0;
}
