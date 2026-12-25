/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/069/brackets.hpp
 *
 * PURPOSE:
 *   Check bracket order and return the first fault on one line.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_BRACKETS_HPP
#define BTB_BRACKETS_HPP

#include <cstddef>
#include <stack>
#include <string>

namespace brackets {
struct Opening {
    char symbol;
    std::size_t column;
};

struct Result {
    std::size_t column;
    std::string message;
};

// A fresh stack keeps unfinished groups on one line out of the next.
inline Result check(const std::string& text) {
    const std::string open = "([{";
    const std::string close = ")]}";
    std::stack<Opening> pending;
    for (std::size_t i = 0; i < text.size(); ++i) {
        char ch = text[i];
        if (open.find(ch) != std::string::npos) {
            pending.push({ch, i + 1});
        } else if (close.find(ch) != std::string::npos) {
            if (pending.empty()) {
                return {i + 1, std::string("unexpected ") + ch};
            }
            char matching = close[open.find(pending.top().symbol)];
            if (ch != matching) {
                return {i + 1, std::string("expected ") + matching
                               + " got " + ch};
            }
            pending.pop();
        }
    }
    if (!pending.empty()) {
        auto last = pending.top();
        return {last.column, std::string("unclosed ") + last.symbol};
    }
    // Real columns start at one, leaving zero for success.
    return {0, "OK"};
}
}

#endif
