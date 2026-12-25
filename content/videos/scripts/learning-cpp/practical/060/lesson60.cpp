/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/060/lesson60.cpp
 *
 * PURPOSE:
 *   Review a complete comparison file with a command-line choice.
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
#include <stdexcept>
#include <string>
#include <vector>
#include "review.hpp"

enum class Mode { All, Changes };

std::vector<std::string> readLines(const std::string& path) {
    std::ifstream input(path);
    if (!input) throw std::runtime_error("Cannot open file");
    std::vector<std::string> lines;
    std::string line;
    while (std::getline(input, line)) {
        if (!line.empty() && line.back() == '\r') line.pop_back();
        lines.push_back(line);
    }
    if (input.bad() || !input.eof()) {
        throw std::runtime_error("Cannot read file");
    }
    return lines;
}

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
    std::string word = argv[1];
    Mode mode;
    if (word == "all") mode = Mode::All;
    else if (word == "changes") mode = Mode::Changes;
    else {
        std::cerr << help << '\n';
        return 2;
    }
    try {
        auto rows = review::check(readLines(argv[2]));
        std::size_t shown = 0;
        std::size_t changes = 0;
        for (const auto& row : rows) {
            bool changed = row.status != "unchanged";
            if (changed) ++changes;
            if (mode == Mode::All || changed) {
                std::cout << row.name << " " << row.status << '\n';
                ++shown;
            }
        }
        std::cout << "Shown " << shown << " of " << rows.size() << '\n';
        std::cout << "Changes " << changes << '\n';
    } catch (const std::runtime_error& error) {
        std::cerr << error.what() << '\n';
        return 1;
    }
    return 0;
}
