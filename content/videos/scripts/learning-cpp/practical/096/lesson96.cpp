/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/096/lesson96.cpp
 *
 * PURPOSE:
 *   Demonstrate the calculation in “Break a tie from left to right”.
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
    int last = 2;
    int plain = 8 - 3 - last;
    int left = (8 - 3) - last;
    int right = 8 - (3 - last);
    std::cout << "Plain " << plain << '\n';
    std::cout << "Left " << left << '\n';
    std::cout << "Right " << right << '\n';
    return 0;
}
