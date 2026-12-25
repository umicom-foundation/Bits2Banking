/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/123/lesson123.cpp
 *
 * PURPOSE:
 *   Demonstrate the tree operation in “Put a limit on the size of a tree”.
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
    int terms = 32;
    std::string text = "1";
    for (int i = 1; i < terms; ++i) text += " 1 +";
    try {
        auto nodes = expression::build(text);
        std::cout << "Nodes " << nodes.size() << '\n';
    } catch (const std::invalid_argument& error) {
        std::cout << error.what() << '\n';
    }
    return 0;
}
