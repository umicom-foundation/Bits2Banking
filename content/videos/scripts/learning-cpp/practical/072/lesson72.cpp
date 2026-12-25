/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/072/lesson72.cpp
 *
 * PURPOSE:
 *   Keep bracket checks independent while preserving line numbers.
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

int main() {
    const std::vector<std::string> lines{"(x", ")", "", "a[i]"};
    for (std::size_t i = 0; i < lines.size(); ++i) {
        auto result = brackets::check(lines[i]);
        std::cout << i + 1 << " " << result.message << '\n';
    }
    return 0;
}
