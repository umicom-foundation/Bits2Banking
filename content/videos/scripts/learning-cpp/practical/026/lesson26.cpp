/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/026/lesson26.cpp
 *
 * PURPOSE:
 *   Checking vector equality after a complete read in the C++ report example.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
#include <vector>
#include <fstream>
#include <string>

bool readFailed(const std::ifstream& input) {
    return input.bad() || !input.eof();
}

int main()
{
    const std::vector<std::string> expected{"PASS", "FAIL", "SKIP", "PASS"};
    std::ifstream input("snapshot.txt");
    if (!input) {
        std::cerr << "Cannot open snapshot.txt\n";
        return 1;
    }
    std::vector<std::string> actual;
    std::string line;
    while (std::getline(input, line)) {
        if (!line.empty() && line.back() == '\r') line.pop_back();
        actual.push_back(line);
    }
    if (readFailed(input)) {
        std::cerr << "Read failed\n";
        return 1;
    }
    std::cout << (expected == actual ? "Match" : "Different") << '\n';
    return 0;
}
