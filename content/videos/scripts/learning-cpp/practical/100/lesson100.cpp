/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/100/lesson100.cpp
 *
 * PURPOSE:
 *   Demonstrate the calculation in “Find the unmatched parenthesis”.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
#include <stack>
#include <string>

int main() {
    std::string text = "2*((3+5)";
    std::stack<std::size_t> openings;
    for (std::size_t i = 0; i < text.size(); ++i) {
        if (text[i] == '(') openings.push(i + 1);
        if (text[i] == ')') {
            if (openings.empty()) {
                std::cout << "Extra close at " << i + 1 << '\n';
                return 0;
            }
            openings.pop();
        }
    }
    if (openings.empty()) std::cout << "Matched\n";
    else std::cout << "Open at " << openings.top() << '\n';
    return 0;
}
