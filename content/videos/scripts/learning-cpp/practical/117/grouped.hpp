/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/117/grouped.hpp
 *
 * PURPOSE:
 *   Print an explicit pair of parentheses around every binary operation.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_GROUPED_HPP
#define BTB_GROUPED_HPP

#include "expression_tree.hpp"

namespace expression {
// Each pair preserves one binary operation when the text is read again.
inline std::string grouped(const Tree& nodes, int index) {
    const auto& node = nodes.at(index);
    if (node.left == -1) return node.text;
    auto left = grouped(nodes, node.left);
    auto right = grouped(nodes, node.right);
    return "(" + left + " " + node.text + " " + right + ")";
}
}

#endif
