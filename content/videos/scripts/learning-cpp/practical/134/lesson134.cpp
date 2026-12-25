/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/134/lesson134.cpp
 *
 * PURPOSE:
 *   Keep the first error in a branch.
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
    auto nodes = expression::build("8 0 / 100 100 * +");
    int root = static_cast<int>(nodes.size()) - 1;
    std::cout << "Root " << root << '\n';
    auto result = arithmetic::calculate(nodes, root);
    if (result.ok()) {
        std::cout << "Value " << result.value << '\n';
    } else {
        std::cout << "Node " << result.index << " " << result.problem << '\n';
    }
    return 0;
}
