/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/090/lesson90.cpp
 *
 * PURPOSE:
 *   Compare both operand orders and display the first counterexample.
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
#include "postfix.hpp"

int main() {
    const std::string op = "+";
    int checked = 0;
    for (int a = 0; a < 3; ++a) {
        for (int b = 0; b < 3; ++b) {
            auto x = std::to_string(a);
            auto y = std::to_string(b);
            auto first = postfix::evaluate(x + " " + y + " " + op);
            auto second = postfix::evaluate(y + " " + x + " " + op);
            if (!first.ok() || !second.ok()) {
                std::cerr << "Invalid calculation\n";
                return 1;
            }
            if (first.value != second.value) {
                std::cout << "Pair " << a << " " << b << '\n';
                std::cout << first.value << " vs " << second.value << '\n';
                return 0;
            }
            ++checked;
        }
    }
    std::cout << checked << " pairs agree\n";
    return 0;
}
