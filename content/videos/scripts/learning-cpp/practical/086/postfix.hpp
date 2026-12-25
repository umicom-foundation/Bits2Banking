/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/086/postfix.hpp
 *
 * PURPOSE:
 *   Evaluate bounded integer postfix expressions and report the first error.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_POSTFIX_HPP
#define BTB_POSTFIX_HPP

#include <cstddef>
#include <sstream>
#include <stack>
#include <string>

namespace postfix {
struct Result {
    long long value;
    std::size_t token;
    std::string problem;
    bool ok() const { return problem.empty(); }
};

// A new stack for each call keeps a failed line out of the next one.
inline Result evaluate(const std::string& text) {
    std::istringstream input(text);
    std::stack<long long> values;
    std::string word;
    std::size_t number = 0;
    while (input >> word) {
        ++number;
        if (word != "+" && word != "-" && word != "*" && word != "/") {
            if (word.size() > 4) return {0, number, "invalid number"};
            long long value = 0;
            for (char ch : word) {
                if (ch < '0' || ch > '9') {
                    return {0, number, "invalid number"};
                }
                value = value * 10 + (ch - '0');
            }
            values.push(value);
            continue;
        }

        if (values.size() < 2) return {0, number, "need two values"};
        auto right = values.top();
        values.pop();
        auto left = values.top();
        values.pop();
        if (word == "/" && right == 0) {
            return {0, number, "division by zero"};
        }
        // The input bounds keep even the largest product within long long.
        long long result;
        if (word == "+") result = left + right;
        else if (word == "-") result = left - right;
        else if (word == "*") result = left * right;
        else result = left / right;
        if (result < -9999 || result > 9999) {
            return {0, number, "out of range"};
        }
        values.push(result);
    }

    // Token zero identifies a decision made after the final token.
    if (values.empty()) return {0, 0, "empty expression"};
    if (values.size() != 1) return {0, 0, "extra values"};
    return {values.top(), 0, ""};
}
}

#endif
