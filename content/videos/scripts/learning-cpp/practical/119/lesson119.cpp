/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/119/lesson119.cpp
 *
 * PURPOSE:
 *   Demonstrate the tree operation in “Read a tree one level at a time”.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
#include <queue>
#include "expression_tree.hpp"

int main() {
    auto nodes = expression::build("1 2 3 * +");
    std::queue<int> pending;
    pending.push(static_cast<int>(nodes.size()) - 1);
    std::string order;
    while (!pending.empty()) {
        int index = pending.front();
        pending.pop();
        const auto& node = nodes.at(index);
        if (!order.empty()) order += ' ';
        order += node.text;
        if (node.left != -1) {
            pending.push(node.left);
            pending.push(node.right);
        }
    }
    std::cout << order << '\n';
    return 0;
}
