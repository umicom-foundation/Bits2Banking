/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/006/lesson06.cpp
 *
 * PURPOSE:
 *   Demonstrate Read and check a completed count in the C++ course.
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
    int planned = 5, done = 0;
    std::cout << "Completed? ";
    if (!(std::cin >> done)) {
        std::cout << "Enter an integer\n";
    } else if (done < 0 || done > planned) {
        std::cout << "Invalid count\n";
    } else {
        std::cout << "Remaining: " << planned - done << '\n';
    }
    return 0;
}
