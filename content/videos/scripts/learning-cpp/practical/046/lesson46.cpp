/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/046/lesson46.cpp
 *
 * PURPOSE:
 *   Keep a filename with a space together as one argument.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>

int main(int argc, char* argv[]) {
    if (argc != 3) {
        std::cerr << "Need mode and file\n";
        return 2;
    }
    std::cout << "Mode " << argv[1] << '\n';
    std::cout << "File " << argv[2] << '\n';
    return 0;
}
