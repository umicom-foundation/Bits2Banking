/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/129/lesson129.cpp
 *
 * PURPOSE:
 *   Divide a negative integer.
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
    int left = 0 - 7;
    int right = 3;
    int quotient = left / right;
    int remainder = left - quotient * right;
    std::cout << "Quotient " << quotient << '\n';
    std::cout << "Remainder " << remainder << '\n';
    return 0;
}
