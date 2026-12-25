/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/005/lesson05.cpp
 *
 * PURPOSE:
 *   Demonstrate Check the exact boundary in the C++ course.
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
    int planned = 5, done = 5;
    std::cout << std::boolalpha;
    std::cout << (done > planned) << '\n';
    std::cout << (done >= planned) << '\n';
    std::cout << (done == planned) << '\n';
    return 0;
}
