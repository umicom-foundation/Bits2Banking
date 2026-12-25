/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/086/lesson86.cpp
 *
 * PURPOSE:
 *   Call a shared evaluator and interpret its result.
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
    auto result = postfix::evaluate("5 1 2 + 4 * + 3 -");
    if (result.ok()) {
        std::cout << "Answer " << result.value << '\n';
    } else {
        std::cout << result.problem << '\n';
    }
    return 0;
}
