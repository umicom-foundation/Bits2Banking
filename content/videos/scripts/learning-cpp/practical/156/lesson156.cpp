/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/156/lesson156.cpp
 *
 * PURPOSE:
 *   Search a saved report from the terminal.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <fstream>
#include <iostream>
#include "query.hpp"

int main(int argc, char* argv[]) {
    if (argc != 5) {
        std::cerr << "Supply file mode first second\n";
        return 2;
    }
    std::ifstream input(argv[1]);
    if (!input) {
        std::cerr << "Cannot read file\n";
        return 2;
    }
    std::vector<std::string> lines;
    std::string line;
    while (std::getline(input, line)) {
        if (!line.empty() && line.back() == '\r') line.pop_back();
        lines.push_back(line);
    }
    if (input.bad() || !input.eof()) {
        std::cerr << "Cannot read file\n";
        return 2;
    }
    auto index = search::build(lines);
    try {
        auto hits = search::query(index, argv[2], argv[3], argv[4]);
        for (auto n : hits)
            std::cout << n << " | " << lines.at(n - 1) << '\n';
        std::cout << "Matches " << hits.size() << '\n';
    } catch (const std::invalid_argument& error) {
        std::cerr << error.what() << '\n';
        return 2;
    }
    return 0;
}
