/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/139/report.hpp
 *
 * PURPOSE:
 *   Map syntax and arithmetic results to a report for one line.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_REPORT_HPP
#define BTB_REPORT_HPP

#include "calculate.hpp"
#include "infix.hpp"

namespace worksheet {
struct Row {
    bool ok;
    std::string text;
};

inline Row report(const std::string& text) {
    auto plan = infix::convert(text);
    if (!plan.ok()) {
        auto place = plan.column ? "col " + std::to_string(plan.column) : "end";
        return {false, place + " " + plan.problem};
    }
    try {
        auto nodes = expression::build(plan.postfix);
        int root = static_cast<int>(nodes.size()) - 1;
        auto result = arithmetic::calculate(nodes, root);
        if (result.ok()) return {true, "= " + std::to_string(result.value)};
        // The builder appends exactly one node per postfix token.
        auto column = plan.columns.at(result.index);
        return {false, "col " + std::to_string(column) + " " + result.problem};
    } catch (const std::invalid_argument& error) {
        return {false, error.what()};
    }
}
}

#endif
