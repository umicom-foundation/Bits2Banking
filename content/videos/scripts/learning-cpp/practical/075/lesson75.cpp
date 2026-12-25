/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/075/lesson75.cpp
 *
 * PURPOSE:
 *   Limit display without discarding pending diagnostics.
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
    const std::vector<std::string> lines{"x]", "[]", "f(x", "}"};
    std::queue<Problem> waiting;
    for (std::size_t i = 0; i < lines.size(); ++i) {
        auto result = brackets::check(lines[i]);
        if (result.column != 0) waiting.push({i + 1, result});
    }
    std::size_t limit = 2;
    std::size_t shown = 0;
    while (shown < limit && !waiting.empty()) {
        auto item = waiting.front();
        waiting.pop();
        std::cout << item.line << " " << item.error.message << '\n';
        ++shown;
    }
    std::cout << "Remaining " << waiting.size() << '\n';
    return 0;
}
