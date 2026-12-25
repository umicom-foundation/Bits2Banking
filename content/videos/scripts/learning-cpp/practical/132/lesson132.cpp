/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/132/lesson132.cpp
 *
 * PURPOSE:
 *   Check each intermediate result.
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
    auto product = arithmetic::apply("*", 100, 100);
    if (!product.ok()) {
        std::cout << product.problem << '\n';
        return 0;
    }
    auto answer = arithmetic::apply("-", product.value, 1);
    if (answer.ok()) std::cout << "Value " << answer.value << '\n';
    else std::cout << answer.problem << '\n';
    return 0;
}
