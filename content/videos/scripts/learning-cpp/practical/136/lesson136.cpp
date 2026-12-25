/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/136/lesson136.cpp
 *
 * PURPOSE:
 *   Calculate the nodes in list order.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
#include <vector>
#include "expression_tree.hpp"
#include "operation.hpp"

int main() {
    auto nodes = expression::build("1 2 3 * +");
    std::vector<long long> values;
    for (const auto& node : nodes) {
        if (node.left == -1) {
            values.push_back(std::stoi(node.text));
        } else {
            auto answer = arithmetic::apply(node.text, values.at(node.left),
                                             values.at(node.right));
            if (!answer.ok()) {
                std::cout << answer.problem << '\n';
                return 0;
            }
            values.push_back(answer.value);
        }
        std::cout << values.size() - 1 << " -> " << values.back() << '\n';
    }
    return 0;
}
