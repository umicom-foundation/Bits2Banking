/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/009/lesson09.cpp
 *
 * PURPOSE:
 *   Demonstrate Total three measurements in the C++ course.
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
    int times[] = {12, 18, 15};
    int total = 0;
    for (int ms : times) {
        total += ms;
    }
    std::cout << "Total ms: " << total << '\n';
    return 0;
}
