/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/113/lesson113.cpp
 *
 * PURPOSE:
 *   Demonstrate the tree operation in “Build a tree from postfix tokens”.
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

int main() {
    auto nodes = expression::build("1 2 3 * +");
    const auto& root = nodes.back();
    std::cout << "Nodes " << nodes.size() << '\n';
    std::cout << "Root " << root.text << '\n';
    std::cout << "Children " << root.left << " " << root.right << '\n';
    return 0;
}
