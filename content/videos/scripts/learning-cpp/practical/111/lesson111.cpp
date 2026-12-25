/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/111/lesson111.cpp
 *
 * PURPOSE:
 *   Demonstrate the tree operation in “Take the right operand first”.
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
#include <string>
#include <vector>

struct Node {
    std::string text;
    int left = -1;
    int right = -1;
};

int main() {
    std::vector<Node> nodes{{"8"}, {"3"}};
    std::stack<int> waiting;
    waiting.push(0);
    waiting.push(1);
    int right = waiting.top();
    waiting.pop();
    int left = waiting.top();
    waiting.pop();
    nodes.push_back({"-", left, right});
    const auto& root = nodes.back();
    std::cout << nodes.at(root.left).text << " " << root.text
              << " " << nodes.at(root.right).text << '\n';
    return 0;
}
