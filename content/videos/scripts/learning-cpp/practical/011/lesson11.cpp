/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/011/lesson11.cpp
 *
 * PURPOSE:
 *   Demonstrate Keep two counts in one struct in the C++ course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
struct Report {
    int planned;
    int completed;
};

int main()
{
    Report report{8, 5};
    std::cout << report.planned - report.completed << '\n';
    return 0;
}
