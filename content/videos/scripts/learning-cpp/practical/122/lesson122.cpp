/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/122/lesson122.cpp
 *
 * PURPOSE:
 *   Demonstrate the tree operation in “Check invalid expressions with a test table”.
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
    const std::string cases[][2] = {
        {"", "empty expression"},
        {"8 -", "need two operands"},
        {"8 3", "extra operands"},
        {"2x", "invalid token"}
    };
    int checked = 0;
    for (const auto& test : cases) {
        std::string actual = "accepted";
        try {
            expression::build(test[0]);
        } catch (const std::invalid_argument& error) {
            actual = error.what();
        }
        if (actual != test[1]) {
            std::cerr << "Failed case " << checked + 1 << '\n';
            return 1;
        }
        ++checked;
    }
    std::cout << checked << " cases passed\n";
    return 0;
}
