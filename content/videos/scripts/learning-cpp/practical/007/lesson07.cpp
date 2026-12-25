/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/007/lesson07.cpp
 *
 * PURPOSE:
 *   Demonstrate Count down with a while loop in the C++ course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>

int main()
{
    int pending = 3;
    while (pending > 0) {
        std::cout << pending << '\n';
        --pending;
    }
    std::cout << "Complete\n";
    return 0;
}
