/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/067/lesson67.cpp
 *
 * PURPOSE:
 *   Reject a closing symbol that mismatches the innermost opening.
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
    const std::string text = "([)]";
    std::stack<char> needed;
    for (char ch : text) {
        if (ch == '(') needed.push(')');
        else if (ch == '[') needed.push(']');
        else if (ch == '{') needed.push('}');
        else if (ch == ')' || ch == ']' || ch == '}') {
            if (needed.empty()) {
                std::cout << "Unexpected " << ch << '\n';
                return 0;
            }
            if (needed.top() != ch) {
                std::cout << "Expected " << needed.top()
                          << " got " << ch << '\n';
                return 0;
            }
            needed.pop();
        }
    }
    if (needed.empty()) std::cout << "Balanced\n";
    else std::cout << "Missing " << needed.top() << '\n';
    return 0;
}
