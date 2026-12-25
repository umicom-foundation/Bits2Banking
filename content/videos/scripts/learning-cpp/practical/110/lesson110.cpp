/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/110/lesson110.cpp
 *
 * PURPOSE:
 *   Demonstrate the tree operation in “Link an operation to its operands”.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
#include <string>
#include <vector>

struct Node {
    std::string text;
    int left = -1;
    int right = -1;
};

int main() {
    std::vector<Node> nodes{
        {"1"}, {"2"}, {"3"}, {"*", 1, 2}, {"+", 0, 3}
    };
    const auto& root = nodes.at(4);
    const auto& branch = nodes.at(root.right);
    std::cout << "Root " << root.text << '\n';
    std::cout << "Right " << branch.text << '\n';
    std::cout << "Inputs " << nodes.at(branch.left).text
              << " " << nodes.at(branch.right).text << '\n';
    return 0;
}
