/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/061/lesson61.cpp
 *
 * PURPOSE:
 *   Print the original columns of delimiters in an expression.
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
    const std::string text = "a[i+(b)]";
    const std::string marks = "()[]{}";
    for (std::size_t i = 0; i < text.size(); ++i) {
        if (marks.find(text[i]) != std::string::npos) {
            std::cout << i + 1 << " " << text[i] << '\n';
        }
    }
    return 0;
}
