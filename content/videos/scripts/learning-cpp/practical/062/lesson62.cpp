/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/062/lesson62.cpp
 *
 * PURPOSE:
 *   Reject a closing parenthesis when no opening is available.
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

int main() {
    const std::string text = ")(";
    std::size_t depth = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        if (text[i] == '(') ++depth;
        if (text[i] == ')') {
            if (depth == 0) {
                std::cout << "Unexpected ) at " << i + 1 << '\n';
                return 0;
            }
            --depth;
        }
    }
    if (depth == 0) std::cout << "Balanced\n";
    else std::cout << "Open " << depth << '\n';
    return 0;
}
