/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/073/lesson73.cpp
 *
 * PURPOSE:
 *   Contrast retrieval order for a stack and a queue of line numbers.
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
#include <queue>

int main() {
    std::stack<int> latest;
    std::queue<int> waiting;
    for (int line = 1; line <= 3; ++line) {
        latest.push(line);
        waiting.push(line);
    }
    while (!waiting.empty()) {
        std::cout << "Stack " << latest.top()
                  << "  Queue " << waiting.front() << '\n';
        latest.pop();
        waiting.pop();
    }
    return 0;
}
