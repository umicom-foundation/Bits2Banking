/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/023/lesson23.cpp
 *
 * PURPOSE:
 *   A file stream and a read-controlled loop in the C++ report example.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
#include <fstream>
#include <string>

bool readFailed(const std::ifstream& input) {
    return input.bad() || !input.eof();
}

int main()
{
    std::ifstream input("checks.txt");
    if (!input) {
        std::cerr << "Cannot open checks.txt\n";
        return 1;
    }
    std::string line;
    int number = 0;
    while (std::getline(input, line)) {
        if (!line.empty() && line.back() == '\r') line.pop_back();
        std::cout << ++number << ' ' << line << '\n';
    }
    if (readFailed(input)) {
        std::cerr << "Read failed\n";
        return 1;
    }
    return 0;
}
