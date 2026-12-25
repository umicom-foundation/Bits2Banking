/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/024/lesson24.cpp
 *
 * PURPOSE:
 *   Separate counts for physical and accepted lines in the C++ report example.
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
    std::ifstream input("review.txt");
    if (!input) {
        std::cerr << "Cannot open review.txt\n";
        return 1;
    }
    std::string line;
    int number = 0, valid = 0;
    while (std::getline(input, line)) {
        ++number;
        if (!line.empty() && line.back() == '\r') line.pop_back();
        if (line.empty()) {
            std::cout << number << " empty\n";
        } else if (line == "PASS" || line == "FAIL" || line == "SKIP") {
            ++valid;
        } else {
            std::cout << number << " unknown\n";
        }
    }
    if (readFailed(input)) {
        std::cerr << "Read failed\n";
        return 1;
    }
    std::cout << "Valid: " << valid << '\n';
    return 0;
}
