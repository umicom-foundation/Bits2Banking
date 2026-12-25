/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/125/lesson125.cpp
 *
 * PURPOSE:
 *   Read a number from a leaf.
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
    auto nodes = expression::build("007");
    const auto& leaf = nodes.back();
    int value = std::stoi(leaf.text);
    std::cout << "Text " << leaf.text << '\n';
    std::cout << "Value " << value << '\n';
    return 0;
}
