/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/025/lesson25.cpp
 *
 * PURPOSE:
 *   The create-only mode of std::fopen in the C++ report example.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
#include <cstdio>

int main()
{
    std::FILE* file = std::fopen("snapshot.txt", "wx");
    if (file == nullptr) {
        std::perror("Cannot create snapshot.txt");
        return 1;
    }
    const char* text = "PASS\nFAIL\nSKIP\nPASS\n";
    bool wrote = std::fputs(text, file) != EOF;
    bool closed = std::fclose(file) == 0;
    if (!wrote || !closed) {
        std::cerr << "Incomplete snapshot\n";
        return 1;
    }
    std::cout << "Saved snapshot.txt\n";
    return 0;
}
