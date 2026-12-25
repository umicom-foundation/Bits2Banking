/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/044/lesson44.cpp
 *
 * PURPOSE:
 *   Compare two complete report files in name order.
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
#include <fstream>
#include <map>
#include <set>
#include "changes.hpp"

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

using Report = std::map<std::string, Counts>;

Report load(const std::string& path) {
    std::ifstream input(path);
    if (!input) throw std::runtime_error("Cannot open " + path);
    Report rows;
    std::string line;
    int position = 0;
    while (std::getline(input, line)) {
        ++position;
        if (!line.empty() && line.back() == '\r') line.pop_back();
        try {
            Row row = parse(line);
            if (!rows.insert({row.name, row.counts}).second) {
                throw std::invalid_argument("duplicate");
            }
        } catch (const std::invalid_argument& error) {
            throw std::runtime_error(path + " line "
                + std::to_string(position) + " " + error.what());
        }
    }
    if (input.bad() || !input.eof()) {
        throw std::runtime_error("Cannot read " + path);
    }
    return rows;
}

int main() {
    try {
        auto before = load("before.txt");
        auto after = load("after.txt");
        std::set<std::string> names;
        for (const auto& item : before) names.insert(item.first);
        for (const auto& item : after) names.insert(item.first);

        int changes = 0;
        for (const auto& name : names) {
            std::string status;
            if (!before.count(name)) status = "added";
            else if (!after.count(name)) status = "removed";
            else status = classify(before.at(name), after.at(name));
            if (status != "unchanged") ++changes;
            std::cout << name << " " << status << '\n';
        }
        std::cout << "Changes " << changes << '\n';
    } catch (const std::runtime_error& error) {
        std::cerr << error.what() << '\n';
        return 1;
    }
    return 0;
}
