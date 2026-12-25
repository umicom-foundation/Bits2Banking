/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/051/lesson51.cpp
 *
 * PURPOSE:
 *   Decide whether to display a row without changing it.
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
    std::string status;
};

enum class Mode { All, Changes };

bool show(const Row& row, Mode mode) {
    return mode == Mode::All || row.status != "unchanged";
}

int main() {
    Row row{"Read", "unchanged"};
    std::cout << (show(row, Mode::All) ? "Show" : "Hide") << '\n';
    std::cout << (show(row, Mode::Changes) ? "Show" : "Hide") << '\n';
    return 0;
}
