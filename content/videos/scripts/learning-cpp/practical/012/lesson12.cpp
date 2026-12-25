/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/012/lesson12.cpp
 *
 * PURPOSE:
 *   Demonstrate Review every row in a report in the C++ course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
#include <string>
struct Report { std::string name; int plan; int done; };

int main()
{
    Report rows[] = {{"Read", 4, 4}, {"Write", 4, 3}};
    for (const auto& r : rows) {
        std::cout << r.name << ": ";
        if (r.done < 0 || r.done > r.plan) {
            std::cout << "invalid\n";
            continue;
        }
        std::cout << r.plan - r.done << '\n';
    }
    return 0;
}
