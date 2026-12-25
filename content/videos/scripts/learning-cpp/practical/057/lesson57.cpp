/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/057/lesson57.cpp
 *
 * PURPOSE:
 *   Read a saved comparison and identify its final line.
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
    if (argc != 2) {
        std::cerr << "Supply a filename\n";
        return 2;
    }
    try {
        auto lines = readLines(argv[1]);
        if (lines.empty()) throw std::runtime_error("Missing summary");
        std::cout << "Rows " << lines.size() - 1 << '\n';
        std::cout << "Last " << lines.back() << '\n';
    } catch (const std::runtime_error& error) {
        std::cerr << error.what() << '\n';
        return 1;
    }
    return 0;
}
