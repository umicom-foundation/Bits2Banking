/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/004/lesson04.cpp
 *
 * PURPOSE:
 *   Demonstrate Keep the fraction in an average in the C++ course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
#include <iomanip>

int main()
{
    int total = 22;
    double first = total / 3;
    double second = static_cast<double>(total) / 3;
    std::cout << std::fixed << std::setprecision(2);
    std::cout << first << " and " << second << '\n';
    return 0;
}
