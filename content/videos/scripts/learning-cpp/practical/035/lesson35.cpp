/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/035/lesson35.cpp
 *
 * PURPOSE:
 *   Measure a signed change between two counts.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>

int change(int before, int after) {
    return after - before;
}

int main() {
    std::cout << change(3, 4) << '\n';
    std::cout << change(4, 4) << '\n';
    std::cout << change(4, 2) << '\n';
    return 0;
}
