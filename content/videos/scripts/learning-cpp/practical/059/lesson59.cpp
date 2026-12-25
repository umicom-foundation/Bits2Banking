/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/059/lesson59.cpp
 *
 * PURPOSE:
 *   Exercise a shared report reader on four small inputs.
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
#include "review.hpp"

int main() {
    const std::vector<std::vector<std::string>> samples{
        {"Read unchanged", "Changes 0"},
        {"Write unknown", "Changes 1"},
        {"Save added", "Save removed", "Changes 2"},
        {"Write advanced", "Changes 0"}
    };
    for (const auto& lines : samples) {
        try {
            auto rows = review::check(lines);
            std::cout << "Accepted " << rows.size() << '\n';
        } catch (const std::runtime_error& error) {
            std::cout << error.what() << '\n';
        }
    }
    return 0;
}
