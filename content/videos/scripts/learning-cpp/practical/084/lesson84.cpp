/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/084/lesson84.cpp
 *
 * PURPOSE:
 *   Truncate a quotient towards zero and reject a zero divisor.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>

int main() {
    int left = 3 - 10;
    int right = 3;
    if (right == 0) {
        std::cout << "Division by zero\n";
        return 0;
    }
    std::cout << "Quotient " << left / right << '\n';
    return 0;
}
