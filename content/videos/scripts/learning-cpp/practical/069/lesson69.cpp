/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/069/lesson69.cpp
 *
 * PURPOSE:
 *   Use a reusable checker to report the first bracket fault.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
#include "brackets.hpp"

int main() {
    auto result = brackets::check("([)]");
    if (result.column != 0) {
        std::cout << "Column " << result.column << " ";
    }
    std::cout << result.message << '\n';
    return 0;
}
