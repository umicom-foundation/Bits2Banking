/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/137/lesson137.cpp
 *
 * PURPOSE:
 *   Compare two ways to calculate an answer.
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
#include "postfix.hpp"

int main() {
    std::string text = "0 7 - 3 /";
    auto stack = postfix::evaluate(text);
    auto nodes = expression::build(text);
    int root = static_cast<int>(nodes.size()) - 1;
    auto tree = arithmetic::calculate(nodes, root);
    if (stack.ok() && tree.ok() && stack.value == tree.value) {
        std::cout << "Both " << tree.value << '\n';
    } else if (!stack.ok() && !tree.ok() && stack.problem == tree.problem
               && stack.token == static_cast<std::size_t>(tree.index + 1)) {
        std::cout << "Both " << tree.problem << '\n';
    } else {
        std::cout << "Mismatch\n";
        return 1;
    }
    return 0;
}
