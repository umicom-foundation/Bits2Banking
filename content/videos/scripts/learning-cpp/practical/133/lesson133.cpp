/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/133/lesson133.cpp
 *
 * PURPOSE:
 *   Calculate a complete expression tree.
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

int main() {
    auto nodes = expression::build("1 2 3 * +");
    int root = static_cast<int>(nodes.size()) - 1;
    auto result = arithmetic::calculate(nodes, root);
    if (result.ok()) {
        std::cout << "Value " << result.value << '\n';
    } else {
        std::cout << "Node " << result.index << " " << result.problem << '\n';
    }
    return 0;
}
