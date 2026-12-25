/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/081/lesson81.cpp
 *
 * PURPOSE:
 *   Use the result of subtraction as an operand of multiplication.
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
    std::stack<long long> values;
    values.push(3);
    values.push(4);
    auto right = values.top();
    values.pop();
    auto left = values.top();
    values.pop();
    values.push(left - right);
    std::cout << "Subtotal " << values.top() << '\n';
    values.push(5);
    right = values.top();
    values.pop();
    left = values.top();
    values.pop();
    values.push(left * right);
    std::cout << "Answer " << values.top() << '\n';
    return 0;
}
