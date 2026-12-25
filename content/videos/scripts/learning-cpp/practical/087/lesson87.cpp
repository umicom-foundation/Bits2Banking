/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/087/lesson87.cpp
 *
 * PURPOSE:
 *   Distinguish an operator error from an error at the end of input.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
#include "postfix.hpp"

int main() {
    auto result = postfix::evaluate("10 2 2 - /");
    if (result.ok()) {
        std::cout << "Answer " << result.value << '\n';
    } else if (result.token == 0) {
        std::cout << "End: " << result.problem << '\n';
    } else {
        std::cout << "Token " << result.token
                  << ": " << result.problem << '\n';
    }
    return 0;
}
