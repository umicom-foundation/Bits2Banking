/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/063/lesson63.cpp
 *
 * PURPOSE:
 *   Track the maximum number of open parentheses in a valid expression.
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
    const std::string text = "((x)+(y))";
    std::size_t depth = 0;
    std::size_t peak = 0;
    for (char ch : text) {
        if (ch == '(') {
            ++depth;
            if (depth > peak) peak = depth;
        } else if (ch == ')') {
            if (depth == 0) {
                std::cout << "Unbalanced\n";
                return 0;
            }
            --depth;
        }
    }
    if (depth == 0) std::cout << "Peak " << peak << '\n';
    else std::cout << "Unbalanced\n";
    return 0;
}
