/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/126/lesson126.cpp
 *
 * PURPOSE:
 *   Subtract the right value from the left.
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
    auto nodes = expression::build("8 3 -");
    const auto& root = nodes.back();
    int left = std::stoi(nodes.at(root.left).text);
    int right = std::stoi(nodes.at(root.right).text);
    std::cout << left << " - " << right << " = " << left - right << '\n';
    return 0;
}
