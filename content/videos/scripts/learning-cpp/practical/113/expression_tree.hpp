/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/113/expression_tree.hpp
 *
 * PURPOSE:
 *   Build a bounded binary expression tree with child indices from validated postfix tokens.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_EXPRESSION_TREE_HPP
#define BTB_EXPRESSION_TREE_HPP

#include <sstream>
#include <stack>
#include <stdexcept>
#include <string>
#include <vector>

namespace expression {
struct Node {
    std::string text;
    int left = -1;
    int right = -1;
};

using Tree = std::vector<Node>;

inline Tree build(const std::string& text) {
    Tree nodes;
    std::stack<int> roots;
    std::istringstream input(text);
    std::string word;
    while (input >> word) {
        // Bound the depth of the recursive walks used in later examples.
        if (nodes.size() >= 63) throw std::invalid_argument("too many nodes");
        if (word == "+" || word == "-" || word == "*" || word == "/") {
            if (roots.size() < 2) throw std::invalid_argument("need two operands");
            int right = roots.top();
            roots.pop();
            int left = roots.top();
            roots.pop();
            nodes.push_back({word, left, right});
        } else {
            if (word.size() > 4 || word.find_first_not_of("0123456789") != std::string::npos)
                throw std::invalid_argument("invalid token");
            nodes.push_back({word});
        }
        // Positions remain valid when the vector grows and moves its elements.
        roots.push(static_cast<int>(nodes.size()) - 1);
    }
    if (roots.empty()) throw std::invalid_argument("empty expression");
    if (roots.size() != 1) throw std::invalid_argument("extra operands");
    return nodes;
}
}

#endif
