/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/101/infix.hpp
 *
 * PURPOSE:
 *   Translate an integer expression into postfix tokens and retain each source column.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_INFIX_HPP
#define BTB_INFIX_HPP

#include <cstddef>
#include <stack>
#include <string>
#include <vector>

namespace infix {
struct Result {
    std::string postfix;
    std::vector<std::size_t> columns;
    std::size_t column;
    std::string problem;
    bool ok() const { return problem.empty(); }
};

struct Symbol {
    char sign;
    std::size_t column;
};

inline int priority(char op) {
    return (op == '*' || op == '/') ? 2 : 1;
}

inline Result convert(const std::string& text) {
    Result out{"", {}, 0, ""};
    std::stack<Symbol> ops;
    bool needValue = true;

    // Keep each token and its original column together when order changes.
    auto emit = [&](const std::string& word, std::size_t column) {
        if (!out.postfix.empty()) out.postfix += ' ';
        out.postfix += word;
        out.columns.push_back(column);
    };
    auto sendTop = [&]() {
        auto op = ops.top();
        ops.pop();
        emit(std::string(1, op.sign), op.column);
    };

    std::size_t i = 0;
    while (i < text.size()) {
        std::size_t start = i;
        char ch = text[i++];
        if (ch == ' ' || ch == '\r') continue;
        if (ch >= '0' && ch <= '9') {
            if (!needValue) return {"", {}, start + 1, "expected operator"};
            while (i < text.size() && text[i] >= '0' && text[i] <= '9') ++i;
            if (i - start > 4) return {"", {}, start + 1, "number too long"};
            emit(text.substr(start, i - start), start + 1);
            needValue = false;
        } else if (ch == '(') {
            if (!needValue) return {"", {}, start + 1, "expected operator"};
            ops.push({ch, start + 1});
        } else if (ch == ')') {
            if (needValue) return {"", {}, start + 1, "expected value"};
            while (!ops.empty() && ops.top().sign != '(') sendTop();
            if (ops.empty()) return {"", {}, start + 1, "extra close"};
            ops.pop();
        } else if (ch == '+' || ch == '-' || ch == '*' || ch == '/') {
            if (needValue) return {"", {}, start + 1, "expected value"};
            // All four operators group from the left on a tie.
            while (!ops.empty() && ops.top().sign != '(' &&
                   priority(ops.top().sign) >= priority(ch)) sendTop();
            ops.push({ch, start + 1});
            needValue = true;
        } else {
            return {"", {}, start + 1, "unknown symbol"};
        }
    }
    if (needValue) return {"", {}, 0, "expected value"};
    while (!ops.empty()) {
        if (ops.top().sign == '(') return {"", {}, ops.top().column, "unclosed"};
        sendTop();
    }
    return out;
}
}

#endif
