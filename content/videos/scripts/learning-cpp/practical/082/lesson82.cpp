/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/082/lesson82.cpp
 *
 * PURPOSE:
 *   Stop before an operation would remove a missing value.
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
#include <sstream>
#include <string>

int main() {
    std::istringstream input("4 + 6");
    std::string token;
    std::stack<int> values;
    while (input >> token) {
        char ch = token[0];
        if (token.size() != 1) {
            std::cout << "Use single digits or +\n";
            return 0;
        }
        if (ch >= '0' && ch <= '9') {
            values.push(ch - '0');
        } else if (ch == '+') {
            if (values.size() < 2) {
                std::cout << "Need two values\n";
                return 0;
            }
            int right = values.top();
            values.pop();
            int left = values.top();
            values.pop();
            values.push(left + right);
        } else {
            std::cout << "Unknown symbol\n";
            return 0;
        }
    }
    if (values.size() == 1) std::cout << values.top() << '\n';
    else std::cout << "Need one answer\n";
    return 0;
}
