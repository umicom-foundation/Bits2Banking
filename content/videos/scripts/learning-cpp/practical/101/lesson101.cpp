/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/101/lesson101.cpp
 *
 * PURPOSE:
 *   Demonstrate the calculation in “Convert an infix expression to postfix”.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
#include "infix.hpp"

int main() {
    auto plan = infix::convert("2+3*5+4");
    if (plan.ok()) {
        std::cout << plan.postfix << '\n';
    } else {
        std::cout << plan.problem << '\n';
    }
    return 0;
}
