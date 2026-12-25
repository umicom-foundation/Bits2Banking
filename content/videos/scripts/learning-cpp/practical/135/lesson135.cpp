/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/135/lesson135.cpp
 *
 * PURPOSE:
 *   Point to the sign that caused the error.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
#include "calculate.hpp"
#include "infix.hpp"

int main() {
    auto plan = infix::convert("12/(3-3)");
    if (!plan.ok()) {
        std::cout << plan.problem << '\n';
        return 0;
    }
    auto nodes = expression::build(plan.postfix);
    int root = static_cast<int>(nodes.size()) - 1;
    auto result = arithmetic::calculate(nodes, root);
    if (result.ok()) std::cout << "Value " << result.value << '\n';
    else {
        auto column = plan.columns.at(result.index);
        std::cout << "Column " << column << '\n' << result.problem << '\n';
    }
    return 0;
}
