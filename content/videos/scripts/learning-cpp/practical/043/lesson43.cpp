/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/043/lesson43.cpp
 *
 * PURPOSE:
 *   Use a comparison rule from a separate source file.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
#include "changes.hpp"

int main() {
    Counts before{4, 3};
    Counts after{4, 4};
    std::cout << classify(before, after) << '\n';
    return 0;
}
