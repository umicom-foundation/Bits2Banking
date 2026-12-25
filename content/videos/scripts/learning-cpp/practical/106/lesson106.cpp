/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/106/lesson106.cpp
 *
 * PURPOSE:
 *   Demonstrate the calculation in “Test the conversion before the arithmetic”.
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
#include <vector>
#include "infix.hpp"

int main() {
    struct Case {
        std::string input;
        std::string expected;
    };
    std::vector<Case> cases{
        {"2+3*5", "2 3 5 * +"},
        {"(2+3)*5", "2 3 + 5 *"},
        {"8-3-2", "8 3 - 2 -"},
        {"12 / 3", "12 3 /"}
    };
    int number = 0;
    for (const auto& test : cases) {
        ++number;
        auto plan = infix::convert(test.input);
        if (!plan.ok() || plan.postfix != test.expected) {
            std::cerr << "Failed case " << number << '\n';
            return 1;
        }
    }
    std::cout << number << " cases passed\n";
    return 0;
}
