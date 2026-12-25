/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/047/lesson47.cpp
 *
 * PURPOSE:
 *   Reject unrecognised display choices before using them.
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

int main(int argc, char* argv[]) {
    if (argc != 2) {
        std::cerr << "Choose all or changes\n";
        return 2;
    }
    std::string mode = argv[1];
    if (mode != "all" && mode != "changes") {
        std::cerr << "Unknown mode\n";
        return 2;
    }
    std::cout << "Selected " << mode << '\n';
    return 0;
}
