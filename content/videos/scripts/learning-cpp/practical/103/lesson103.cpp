/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/103/lesson103.cpp
 *
 * PURPOSE:
 *   Demonstrate the calculation in “Calculate the converted expression”.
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
#include "postfix.hpp"

int main() {
    auto plan = infix::convert("(3-4)*5");
    if (!plan.ok()) {
        std::cout << plan.problem << '\n';
        return 0;
    }
    std::cout << plan.postfix << '\n';
    auto answer = postfix::evaluate(plan.postfix);
    if (answer.ok()) {
        std::cout << "Answer " << answer.value << '\n';
    } else {
        std::cout << answer.problem << '\n';
    }
    return 0;
}
