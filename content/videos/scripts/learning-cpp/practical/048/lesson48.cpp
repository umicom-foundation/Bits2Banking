/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/048/lesson48.cpp
 *
 * PURPOSE:
 *   Distinguish an explicit help request from an incomplete command.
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
    const std::string help = "Use: all FILE or changes FILE";
    if (argc == 2 && std::string(argv[1]) == "--help") {
        std::cout << help << '\n';
        return 0;
    }
    if (argc != 3) {
        std::cerr << help << '\n';
        return 2;
    }
    std::string mode = argv[1];
    if (mode != "all" && mode != "changes") {
        std::cerr << help << '\n';
        return 2;
    }
    std::cout << "Ready for " << argv[2] << '\n';
    return 0;
}
