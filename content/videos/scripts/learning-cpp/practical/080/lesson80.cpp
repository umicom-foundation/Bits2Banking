/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/080/lesson80.cpp
 *
 * PURPOSE:
 *   Read the right operand first and subtract it from the left operand.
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
    std::stack<int> values;
    values.push(3);
    values.push(4);
    int right = values.top();
    values.pop();
    int left = values.top();
    values.pop();
    std::cout << "Right " << right << '\n';
    std::cout << "Left " << left << '\n';
    std::cout << "Answer " << left - right << '\n';
    return 0;
}
