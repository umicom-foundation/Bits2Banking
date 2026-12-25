/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/128/lesson128.cpp
 *
 * PURPOSE:
 *   Evaluate a tree with a recursive function.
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

// This first walk accepts the small + and * examples in this lesson.
long long value(const expression::Tree& nodes, int index) {
    const auto& node = nodes.at(index);
    if (node.left == -1) return std::stoi(node.text);
    auto left = value(nodes, node.left);
    auto right = value(nodes, node.right);
    if (node.text == "+") return left + right;
    if (node.text == "*") return left * right;
    throw std::invalid_argument("expected + or *");
}

int main() {
    auto nodes = expression::build("1 2 3 * +");
    int root = static_cast<int>(nodes.size()) - 1;
    std::cout << "Value " << value(nodes, root) << '\n';
    return 0;
}
