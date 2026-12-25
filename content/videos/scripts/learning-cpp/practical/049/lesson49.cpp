/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/049/lesson49.cpp
 *
 * PURPOSE:
 *   Convert a recognised input word into an enumeration value.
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

enum class Mode { All, Changes };

int main(int argc, char* argv[]) {
    if (argc != 2) {
        std::cerr << "Choose all or changes\n";
        return 2;
    }
    std::string word = argv[1];
    Mode mode;
    if (word == "all") mode = Mode::All;
    else if (word == "changes") mode = Mode::Changes;
    else {
        std::cerr << "Unknown mode\n";
        return 2;
    }
    if (mode == Mode::All) std::cout << "Every row\n";
    else std::cout << "Changed rows\n";
    return 0;
}
