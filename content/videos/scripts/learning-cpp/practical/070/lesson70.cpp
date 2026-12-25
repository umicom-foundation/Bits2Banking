/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/070/lesson70.cpp
 *
 * PURPOSE:
 *   Compare both the column and message against six expected results.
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
#include "brackets.hpp"

struct Case {
    std::string text;
    std::size_t column;
    std::string message;
};

int main() {
    const std::vector<Case> cases{
        {"", 0, "OK"},
        {"a[i+(b)]", 0, "OK"},
        {"]", 1, "unexpected ]"},
        {"([)]", 3, "expected ] got )"},
        {"f(x", 2, "unclosed ("},
        {"{x}[]", 0, "OK"}
    };
    for (std::size_t i = 0; i < cases.size(); ++i) {
        const auto& test = cases[i];
        auto actual = brackets::check(test.text);
        if (actual.column != test.column ||
            actual.message != test.message) {
            std::cerr << "Case " << i + 1 << " failed\n";
            std::cerr << "Column " << actual.column << " "
                      << actual.message << '\n';
            return 1;
        }
    }
    std::cout << cases.size() << " cases passed\n";
    return 0;
}
