/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/077/lesson77.cpp
 *
 * PURPOSE:
 *   Split a postfix calculation into numbered tokens.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
#include <sstream>
#include <string>

int main() {
    const std::string text = "10 2 / 4 +";
    std::istringstream input(text);
    std::string token;
    int number = 0;
    while (input >> token) {
        ++number;
        std::cout << number << " " << token << '\n';
    }
    return 0;
}
