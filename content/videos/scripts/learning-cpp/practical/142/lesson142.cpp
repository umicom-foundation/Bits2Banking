/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/142/lesson142.cpp
 *
 * PURPOSE:
 *   Compare text without changing the original.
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
    std::string original = "Errors 2";
    std::string key = original;
    for (char& ch : key) {
        if (ch >= 'A' && ch <= 'Z') {
            ch = static_cast<char>(ch - 'A' + 'a');
        }
    }
    std::cout << "Original " << original << '\n';
    std::cout << "Key " << key << '\n';
    return 0;
}
