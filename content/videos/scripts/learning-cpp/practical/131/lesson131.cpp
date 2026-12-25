/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/131/lesson131.cpp
 *
 * PURPOSE:
 *   Check the divisor before dividing.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
#include "operation.hpp"

int main() {
    auto divisor = arithmetic::apply("-", 3, 3);
    if (!divisor.ok()) {
        std::cout << divisor.problem << '\n';
        return 0;
    }
    auto answer = arithmetic::apply("/", 12, divisor.value);
    if (answer.ok()) std::cout << "Value " << answer.value << '\n';
    else std::cout << answer.problem << '\n';
    return 0;
}
