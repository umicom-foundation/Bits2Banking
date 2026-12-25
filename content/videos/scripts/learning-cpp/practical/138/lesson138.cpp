/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/138/lesson138.cpp
 *
 * PURPOSE:
 *   Test values and errors together.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
#include "calculate.hpp"

int main() {
    struct Case {
        std::string input;
        long long value;
        std::string problem;
        int index;
    };
    const Case cases[] = {
        {"8 8 -", 0, "", 2},
        {"0 7 - 3 /", -2, "", 4},
        {"8 0 / 2 +", 0, "division by zero", 2},
        {"100 100 *", 0, "out of range", 2}
    };
    int checked = 0;
    for (const auto& test : cases) {
        auto nodes = expression::build(test.input);
        auto got = arithmetic::calculate(nodes, static_cast<int>(nodes.size()) - 1);
        if (got.problem != test.problem || got.index != test.index
            || (got.ok() && got.value != test.value)) {
            std::cout << "Failed case " << checked + 1 << '\n';
            return 1;
        }
        ++checked;
    }
    std::cout << checked << " cases passed\n";
    return 0;
}
