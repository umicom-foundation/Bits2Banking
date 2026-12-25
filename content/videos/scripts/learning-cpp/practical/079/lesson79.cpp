/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/079/lesson79.cpp
 *
 * PURPOSE:
 *   Convert a short decimal token and trace its running value.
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
    const std::string token = "104";
    if (token.empty() || token.size() > 4) {
        std::cout << "Use 1 to 4 digits\n";
        return 0;
    }
    int value = 0;
    for (char ch : token) {
        if (ch < '0' || ch > '9') {
            std::cout << "Invalid digit\n";
            return 0;
        }
        value = value * 10 + (ch - '0');
        std::cout << ch << " -> " << value << '\n';
    }
    return 0;
}
