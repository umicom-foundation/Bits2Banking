/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/032/lesson32.cpp
 *
 * PURPOSE:
 *   Create a revised row while retaining the earlier values.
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
    const Row before{"Write", 4, 3};
    Row after = before;
    after.done = 4;
    std::cout << "Before " << before.done << '\n';
    std::cout << "After " << after.done << '\n';
    return 0;
}
