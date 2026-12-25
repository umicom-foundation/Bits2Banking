/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/109/lesson109.cpp
 *
 * PURPOSE:
 *   Demonstrate the tree operation in “Give a number a place in a tree”.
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

struct Node {
    std::string text;
    int left = -1;
    int right = -1;
};

int main() {
    Node leaf{"12"};
    std::cout << "Text " << leaf.text << '\n';
    std::cout << "Left " << leaf.left << '\n';
    std::cout << "Right " << leaf.right << '\n';
    return 0;
}
