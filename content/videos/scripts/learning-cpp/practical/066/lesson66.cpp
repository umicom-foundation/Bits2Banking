/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/066/lesson66.cpp
 *
 * PURPOSE:
 *   Build the closing sequence for a prefix of nested groups.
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
    const std::string prefix = "a[(x";
    std::stack<char> needed;
    for (char ch : prefix) {
        if (ch == '(') needed.push(')');
        if (ch == '[') needed.push(']');
        if (ch == '{') needed.push('}');
    }
    while (!needed.empty()) {
        std::cout << "Need " << needed.top() << '\n';
        needed.pop();
    }
    return 0;
}
