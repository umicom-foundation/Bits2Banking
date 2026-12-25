/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/120/lesson120.cpp
 *
 * PURPOSE:
 *   Demonstrate the tree operation in “Replace recursive calls with a stack”.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
#include <stack>
#include <utility>
#include "expression_tree.hpp"

int main() {
    auto nodes = expression::build("1 2 3 * +");
    std::stack<std::pair<int, bool>> pending;
    pending.push({static_cast<int>(nodes.size()) - 1, false});
    std::string order;
    while (!pending.empty()) {
        auto [index, revisit] = pending.top();
        pending.pop();
        const auto& node = nodes.at(index);
        if (revisit || node.left == -1) {
            if (!order.empty()) order += ' ';
            order += node.text;
        } else {
            pending.push({index, true});
            pending.push({node.right, false});
            pending.push({node.left, false});
        }
    }
    std::cout << order << '\n';
    return 0;
}
