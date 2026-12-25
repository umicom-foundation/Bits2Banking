/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/130/operation.hpp
 *
 * PURPOSE:
 *   Check both operands and return an integer answer or a problem.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_OPERATION_HPP
#define BTB_OPERATION_HPP

#include <string>

namespace arithmetic {
struct Answer {
    long long value;
    std::string problem;
    bool ok() const { return problem.empty(); }
};

inline Answer apply(const std::string& sign, long long left, long long right) {
    // Bound both inputs before arithmetic, including the product.
    if (left < -9999 || left > 9999 || right < -9999 || right > 9999)
        return {0, "out of range"};
    long long value;
    if (sign == "+") value = left + right;
    else if (sign == "-") value = left - right;
    else if (sign == "*") value = left * right;
    else if (sign == "/") {
        if (right == 0) return {0, "division by zero"};
        value = left / right;
    } else return {0, "unknown operator"};
    if (value < -9999 || value > 9999) return {0, "out of range"};
    return {value, ""};
}
}

#endif
