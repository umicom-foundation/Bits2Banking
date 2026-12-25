/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/010/lesson10.cpp
 *
 * PURPOSE:
 *   Demonstrate Return the remaining count in the C++ course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
int remaining(int total, int done) {
    return total - done;
}

int main()
{
    std::cout << remaining(4, 1) << '\n';
    std::cout << remaining(6, 6) << '\n';
    return 0;
}
