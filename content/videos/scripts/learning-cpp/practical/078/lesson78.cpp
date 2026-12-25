/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/078/lesson78.cpp
 *
 * PURPOSE:
 *   Classify every character of a numeric token and recognise four operators.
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
    std::istringstream input("12 + 2x");
    std::string token;
    while (input >> token) {
        bool digits = true;
        for (char ch : token) {
            if (ch < '0' || ch > '9') digits = false;
        }
        bool op = token == "+" || token == "-"
               || token == "*" || token == "/";
        std::cout << token << " ";
        if (digits) std::cout << "number\n";
        else if (op) std::cout << "operator\n";
        else std::cout << "invalid\n";
    }
    return 0;
}
