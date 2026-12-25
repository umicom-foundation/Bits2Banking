/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/107/lesson107.cpp
 *
 * PURPOSE:
 *   Demonstrate the calculation in “Check an intermediate result”.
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
    auto plan = infix::convert("100*100-1");
    if (!plan.ok()) {
        std::cout << plan.problem << '\n';
        return 0;
    }
    auto answer = postfix::evaluate(plan.postfix);
    if (answer.ok()) {
        std::cout << "Answer " << answer.value << '\n';
    } else if (answer.token > 0) {
        auto column = plan.columns.at(answer.token - 1);
        std::cout << "Column " << column << " " << answer.problem << '\n';
    } else {
        std::cout << answer.problem << '\n';
    }
    return 0;
}
