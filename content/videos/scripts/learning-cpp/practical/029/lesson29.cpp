/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/029/lesson29.cpp
 *
 * PURPOSE:
 *   Keep the three fields of a progress row together.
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

struct Row {
    std::string name;
    int plan;
    int done;
};

int main() {
    Row row{"Write", 4, 3};
    std::cout << row.name << '\n';
    std::cout << "Plan " << row.plan << '\n';
    std::cout << "Done " << row.done << '\n';
    return 0;
}
