/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/098/lesson98.cpp
 *
 * PURPOSE:
 *   Demonstrate the calculation in “Use parentheses to mark a group”.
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
    std::string text = "(2+3)*5";
    std::stack<char> ops;
    std::string output;
    for (char ch : text) {
        if (ch >= '0' && ch <= '9') {
            output += ch;
        } else if (ch == '(') {
            ops.push(ch);
        } else if (ch == ')') {
            while (!ops.empty() && ops.top() != '(') {
                output += ops.top();
                ops.pop();
            }
            if (ops.empty()) return 1;
            ops.pop();
        } else {
            while (!ops.empty() && ops.top() != '('
                   && priority(ops.top()) >= priority(ch)) {
                output += ops.top();
                ops.pop();
            }
            ops.push(ch);
        }
    }
    while (!ops.empty()) {
        if (ops.top() == '(') return 1;
        output += ops.top();
        ops.pop();
    }
    std::cout << output << '\n';
    return 0;
}
