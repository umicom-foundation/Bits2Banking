/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/083/lesson83.cpp
 *
 * PURPOSE:
 *   Track the number of pending values without doing arithmetic.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
#include <sstream>
#include <string>

int main() {
    std::istringstream input("4 6 2 +");
    std::string token;
    std::size_t depth = 0;
    while (input >> token) {
        if (token.size() == 1 && token[0] >= '0' && token[0] <= '9') {
            ++depth;
        } else if (token == "+" || token == "*") {
            if (depth < 2) {
                std::cout << "Need two values\n";
                return 0;
            }
            --depth;
        } else {
            std::cout << "Unknown token\n";
            return 0;
        }
    }
    std::cout << "Depth " << depth << '\n';
    std::cout << (depth == 1 ? "Ready" : "Need one answer") << '\n';
    return 0;
}
