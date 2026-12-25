/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/115/lesson115.cpp
 *
 * PURPOSE:
 *   Demonstrate the tree operation in “Measure the height of a tree”.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
#include <algorithm>
#include "expression_tree.hpp"

int height(const expression::Tree& nodes, int index) {
    const auto& node = nodes.at(index);
    if (node.left == -1) return 0;
    auto left = height(nodes, node.left);
    auto right = height(nodes, node.right);
    return 1 + std::max(left, right);
}

int main() {
    auto nodes = expression::build("1 2 3 * +");
    int root = static_cast<int>(nodes.size()) - 1;
    std::cout << "Height " << height(nodes, root) << '\n';
    return 0;
}
