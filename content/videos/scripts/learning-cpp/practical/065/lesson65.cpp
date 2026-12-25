/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/065/lesson65.cpp
 *
 * PURPOSE:
 *   Distinguish inspecting the most recent opening from removing it.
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

int main() {
    std::stack<char> pending;
    pending.push('(');
    pending.push('[');
    std::cout << "Top " << pending.top() << '\n';
    std::cout << "Size " << pending.size() << '\n';
    pending.pop();
    std::cout << "Next " << pending.top() << '\n';
    return 0;
}
