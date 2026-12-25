/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/116/lesson116.cpp
 *
 * PURPOSE:
 *   Demonstrate the tree operation in “Read the root first”.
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

std::string prefix(const expression::Tree& nodes, int index) {
    const auto& node = nodes.at(index);
    if (node.left == -1) return node.text;
    auto left = prefix(nodes, node.left);
    auto right = prefix(nodes, node.right);
    return node.text + " " + left + " " + right;
}

int main() {
    auto nodes = expression::build("1 2 3 * +");
    int root = static_cast<int>(nodes.size()) - 1;
    std::cout << prefix(nodes, root) << '\n';
    return 0;
}
