/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/088/lesson88.cpp
 *
 * PURPOSE:
 *   Test complete results including the error location and message.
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
#include "postfix.hpp"

struct Case {
    std::string text;
    long long value;
    std::size_t token;
    std::string problem;
};

int main() {
    const std::vector<Case> cases{
        {"4 6 +", 10, 0, ""},
        {"3 4 -", -1, 0, ""},
        {"3 10 - 3 /", -2, 0, ""},
        {"7 7 -", 0, 0, ""},
        {"4 +", 0, 2, "need two values"},
        {"2x", 0, 1, "invalid number"},
        {"10 0 /", 0, 3, "division by zero"},
        {"100 100 *", 0, 3, "out of range"},
        {"4 6", 0, 0, "extra values"},
        {"", 0, 0, "empty expression"}
    };
    int number = 0;
    for (const auto& test : cases) {
        ++number;
        auto got = postfix::evaluate(test.text);
        if (got.value != test.value || got.token != test.token ||
            got.problem != test.problem) {
            std::cerr << "Failed case " << number << '\n';
            return 1;
        }
    }
    std::cout << number << " cases passed\n";
    return 0;
}
