/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/074/lesson74.cpp
 *
 * PURPOSE:
 *   Preserve the original line number and diagnostic for each failure.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
#include <queue>
#include <string>
#include <vector>
#include "brackets.hpp"

struct Problem {
    std::size_t line;
    brackets::Result error;
};

int main() {
    const std::vector<std::string> lines{"()", "x]", "[]", "f(x"};
    std::queue<Problem> waiting;
    for (std::size_t i = 0; i < lines.size(); ++i) {
        auto result = brackets::check(lines[i]);
        if (result.column != 0) waiting.push({i + 1, result});
    }
    std::cout << "Waiting " << waiting.size() << '\n';
    if (!waiting.empty()) {
        const auto& first = waiting.front();
        std::cout << "First " << first.line << " "
                  << first.error.message << '\n';
    }
    return 0;
}
