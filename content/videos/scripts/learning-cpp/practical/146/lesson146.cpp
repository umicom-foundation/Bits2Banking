/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/146/lesson146.cpp
 *
 * PURPOSE:
 *   Keep each line number once.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
#include <set>

int main() {
    std::set<int> lines;
    for (int number : {4, 2, 4}) {
        lines.insert(number);
    }
    for (int number : lines) std::cout << "Line " << number << '\n';
    return 0;
}
