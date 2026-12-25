/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/068/lesson68.cpp
 *
 * PURPOSE:
 *   Attach a source column to each pending opening.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
#include <stack>
#include <string>

struct Opening {
    char symbol;
    std::size_t column;
};

int main() {
    const std::string prefix = "f(a[i";
    std::stack<Opening> pending;
    for (std::size_t i = 0; i < prefix.size(); ++i) {
        char ch = prefix[i];
        if (ch == '(' || ch == '[' || ch == '{') {
            pending.push({ch, i + 1});
        }
    }
    while (!pending.empty()) {
        auto item = pending.top();
        pending.pop();
        std::cout << item.column << " " << item.symbol << '\n';
    }
    return 0;
}
