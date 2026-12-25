/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/085/lesson85.cpp
 *
 * PURPOSE:
 *   Bound the inputs and verify the product before accepting it.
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
    long long left = 100;
    long long right = 99;
    if (left < -9999 || left > 9999 ||
        right < -9999 || right > 9999) {
        std::cout << "Input out of range\n";
        return 0;
    }
    long long product = left * right;
    if (product < -9999 || product > 9999) {
        std::cout << "Result out of range\n";
        return 0;
    }
    std::cout << "Product " << product << '\n';
    return 0;
}
