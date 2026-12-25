/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/114/lesson114.cpp
 *
 * PURPOSE:
 *   Demonstrate the tree operation in “Count the leaves recursively”.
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

int leaves(const expression::Tree& nodes, int index) {
    const auto& node = nodes.at(index);
    if (node.left == -1) return 1;
    auto left = leaves(nodes, node.left);
    auto right = leaves(nodes, node.right);
    return left + right;
}

int main() {
    auto nodes = expression::build("1 2 3 * +");
    int root = static_cast<int>(nodes.size()) - 1;
    std::cout << "Leaves " << leaves(nodes, root) << '\n';
    return 0;
}
