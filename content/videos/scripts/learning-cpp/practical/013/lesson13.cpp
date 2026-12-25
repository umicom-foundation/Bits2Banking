/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/013/lesson13.cpp
 *
 * PURPOSE:
 *   An early return in a C++ function in the C++ report example.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
#include <initializer_list>
int remaining(int plan, int done) {
    if (plan < 0 || done < 0 || done > plan) {
        return -1;
    }
    return plan - done;
}

int main()
{
    for (int done : {3, 4, 5}) {
        std::cout << remaining(4, done) << '\n';
    }
    return 0;
}
