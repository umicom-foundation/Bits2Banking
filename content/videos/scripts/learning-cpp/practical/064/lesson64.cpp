/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/064/lesson64.cpp
 *
 * PURPOSE:
 *   Expose the identical depth traces of correct and crossed pairs.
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
    const std::string text = "([)]";
    int depth = 0;
    for (char ch : text) {
        if (ch == '(' || ch == '[') ++depth;
        else if (ch == ')' || ch == ']') --depth;
        else continue;
        std::cout << ch << " " << depth << '\n';
    }
    return 0;
}
