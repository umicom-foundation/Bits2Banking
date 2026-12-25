/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/041/lesson41.cpp
 *
 * PURPOSE:
 *   Convert a complete line into a named pair of counts.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
#include <sstream>
#include <stdexcept>
#include <string>
#include <vector>

struct Counts {
    int plan;
    int done;
};

int number(const std::string& field) {
    if (field.empty() || field.size() > 3) return -1;
    int value = 0;
    for (char digit : field) {
        if (digit < '0' || digit > '9') return -1;
        value = value * 10 + (digit - '0');
    }
    return value;
}

struct Row {
    std::string name;
    Counts counts;
};

Row parse(const std::string& line) {
    std::istringstream input(line);
    std::string name, plan, done;
    if (!std::getline(input, name, '|') || name.empty()
        || !std::getline(input, plan, '|')
        || !std::getline(input, done, '|') || !input.eof()) {
        throw std::invalid_argument("invalid row");
    }
    int p = number(plan);
    int d = number(done);
    if (p < 0 || d < 0 || d > p) {
        throw std::invalid_argument("invalid row");
    }
    return {name, {p, d}};
}

int main() {
    const std::vector<std::string> lines{
        "Read|4|4", "Save|4|", "Write|4|5"
    };
    for (const auto& line : lines) {
        try {
            Row row = parse(line);
            std::cout << row.name << " " << row.counts.done << '\n';
        } catch (const std::invalid_argument& error) {
            std::cout << error.what() << '\n';
        }
    }
    return 0;
}
