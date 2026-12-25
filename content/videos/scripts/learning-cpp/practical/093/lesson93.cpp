/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/093/lesson93.cpp
 *
 * PURPOSE:
 *   Demonstrate the calculation in “Why multiplication comes first”.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>

int main() {
    int factor = 5;
    int first = 2 + 3 * factor;
    int grouped = (2 + 3) * factor;
    std::cout << "Plain " << first << '\n';
    std::cout << "Grouped " << grouped << '\n';
    return 0;
}
