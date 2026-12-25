/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/102/lesson102.cpp
 *
 * PURPOSE:
 *   Demonstrate the calculation in “Separate a missing sign from a long number”.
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
    auto plan = infix::convert("12 34+5");
    if (plan.ok()) {
        std::cout << plan.postfix << '\n';
    } else if (plan.column == 0) {
        std::cout << "End " << plan.problem << '\n';
    } else {
        std::cout << "Column " << plan.column << " " << plan.problem << '\n';
    }
    return 0;
}
