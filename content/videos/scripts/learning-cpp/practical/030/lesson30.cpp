/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/030/lesson30.cpp
 *
 * PURPOSE:
 *   Calculate the outstanding count from a row.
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

    int left() const {
        return plan - done;
    }
};

int main() {
    const Row write{"Write", 4, 3};
    const Row read{"Read", 4, 4};
    std::cout << write.name << " " << write.left() << '\n';
    std::cout << read.name << " " << read.left() << '\n';
    return 0;
}
