/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/071/lesson71.cpp
 *
 * PURPOSE:
 *   Position a caret under the reported column of a plain ASCII expression.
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
#include "brackets.hpp"

int main() {
    const std::string text = "a[(i])";
    auto result = brackets::check(text);
    std::cout << text << '\n';
    if (result.column != 0) {
        std::string spaces(result.column - 1, ' ');
        std::cout << spaces << "^ " << result.message << '\n';
    } else {
        std::cout << "OK\n";
    }
    return 0;
}
