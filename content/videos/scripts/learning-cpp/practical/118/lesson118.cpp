/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/118/lesson118.cpp
 *
 * PURPOSE:
 *   Demonstrate the tree operation in “Visit both children before the operator”.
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

std::string postfix(const expression::Tree& nodes, int index) {
    const auto& node = nodes.at(index);
    if (node.left == -1) return node.text;
    auto left = postfix(nodes, node.left);
    auto right = postfix(nodes, node.right);
    return left + " " + right + " " + node.text;
}

int main() {
    auto nodes = expression::build("1 2 3 * +");
    int root = static_cast<int>(nodes.size()) - 1;
    std::cout << postfix(nodes, root) << '\n';
    return 0;
}
