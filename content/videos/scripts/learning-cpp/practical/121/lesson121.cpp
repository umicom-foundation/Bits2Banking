/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/121/lesson121.cpp
 *
 * PURPOSE:
 *   Demonstrate the tree operation in “Find the root in the original expression”.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
#include "expression_tree.hpp"
#include "infix.hpp"

int main() {
    auto plan = infix::convert("1+2*3");
    if (!plan.ok()) {
        std::cout << plan.problem << '\n';
        return 0;
    }
    auto nodes = expression::build(plan.postfix);
    auto root = nodes.size() - 1;
    std::cout << "Root " << nodes.at(root).text << '\n';
    std::cout << "Column " << plan.columns.at(root) << '\n';
    return 0;
}
