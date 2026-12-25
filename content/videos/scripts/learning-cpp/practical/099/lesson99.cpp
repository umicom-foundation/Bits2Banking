/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/099/lesson99.cpp
 *
 * PURPOSE:
 *   Demonstrate the calculation in “Spot two operators in a row”.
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
    std::string text = "2+*3";
    bool needDigit = true;
    for (std::size_t i = 0; i < text.size(); ++i) {
        char ch = text[i];
        bool digit = ch >= '0' && ch <= '9';
        bool op = ch == '+' || ch == '-' || ch == '*' || ch == '/';
        if (needDigit ? !digit : !op) {
            std::cout << "Column " << i + 1
                      << (needDigit ? " expected digit" : " expected sign") << '\n';
            return 0;
        }
        needDigit = !needDigit;
    }
    std::cout << (needDigit ? "Missing digit" : "Ready") << '\n';
    return 0;
}
