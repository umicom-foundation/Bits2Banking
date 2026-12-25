/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/094/lesson94.cpp
 *
 * PURPOSE:
 *   Demonstrate the calculation in “Read a number with several digits”.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
#include <string>

int main() {
    std::string text = "12+3*5";
    std::size_t i = 0;
    while (i < text.size()) {
        auto start = i;
        if (text[i] >= '0' && text[i] <= '9') {
            do {
                ++i;
            } while (i < text.size() && text[i] >= '0' && text[i] <= '9');
        } else {
            ++i;
        }
        std::cout << start + 1 << " " << text.substr(start, i - start) << '\n';
    }
    return 0;
}
