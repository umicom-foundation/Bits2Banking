/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/097/lesson97.cpp
 *
 * PURPOSE:
 *   Demonstrate the calculation in “Move waiting operators into the output”.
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

int priority(char op) {
    return (op == '*' || op == '/') ? 2 : 1;
}

int main() {
    std::string text = "2+3*5+4";
    std::stack<char> ops;
    std::string output;
    for (char ch : text) {
        if (ch >= '0' && ch <= '9') {
            output += ch;
        } else {
            while (!ops.empty() && priority(ops.top()) >= priority(ch)) {
                output += ops.top();
                ops.pop();
            }
            ops.push(ch);
        }
    }
    while (!ops.empty()) {
        output += ops.top();
        ops.pop();
    }
    std::cout << output << '\n';
    return 0;
}
