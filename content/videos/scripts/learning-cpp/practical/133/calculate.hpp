/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/133/calculate.hpp
 *
 * PURPOSE:
 *   Evaluate child nodes in order and retain the first failing node.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_CALCULATE_HPP
#define BTB_CALCULATE_HPP

#include "expression_tree.hpp"
#include "operation.hpp"

namespace arithmetic {
struct Result {
    long long value;
    int index;
    std::string problem;
    bool ok() const { return problem.empty(); }
};

// The builder supplies a nonempty tree. Keep the first failing index.
inline Result calculate(const expression::Tree& nodes, int index) {
    const auto& node = nodes.at(index);
    if (node.left == -1) return {std::stoi(node.text), index, ""};
    auto left = calculate(nodes, node.left);
    if (!left.ok()) return left;
    auto right = calculate(nodes, node.right);
    if (!right.ok()) return right;
    auto answer = arithmetic::apply(node.text, left.value, right.value);
    return {answer.value, index, answer.problem};
}
}

#endif
