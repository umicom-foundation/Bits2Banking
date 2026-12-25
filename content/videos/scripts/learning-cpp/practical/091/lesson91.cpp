/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/091/lesson91.cpp
 *
 * PURPOSE:
 *   Collect valid answers and count failed expressions separately.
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

int main() {
    const std::vector<std::string> lines{"4 6 +", "7 0 /", "7 7 -"};
    std::vector<long long> answers;
    for (const auto& line : lines) {
        auto result = postfix::evaluate(line);
        if (result.ok()) answers.push_back(result.value);
    }
    for (auto value : answers) std::cout << "Answer " << value << '\n';
    std::cout << "Errors " << lines.size() - answers.size() << '\n';
    return 0;
}
