/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/127/lesson127.cpp
 *
 * PURPOSE:
 *   Use the answer from a branch.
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
    const auto& product = nodes.at(root.right);
    long long a = std::stoi(nodes.at(product.left).text);
    long long b = std::stoi(nodes.at(product.right).text);
    long long branch = a * b;
    long long first = std::stoi(nodes.at(root.left).text);
    std::cout << "Product " << branch << '\n';
    std::cout << "Sum " << first + branch << '\n';
    return 0;
}
