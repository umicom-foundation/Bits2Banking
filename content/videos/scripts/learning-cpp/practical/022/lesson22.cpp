/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/022/lesson22.cpp
 *
 * PURPOSE:
 *   Output references in a parsing function in the C++ report example.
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
#include <string>
#include <vector>

int countOf(const std::string& field) {
    if (field.empty() || field.size() > 3) return -1;
    int value = 0;
    for (char digit : field) {
        if (digit < '0' || digit > '9') return -1;
        value = value * 10 + (digit - '0');
    }
    return value;
}

bool split(const std::string& line, std::string& name,
           std::string& plan, std::string& done) {
    std::istringstream row(line);
    return std::getline(row, name, '|') && !name.empty()
        && std::getline(row, plan, '|') && std::getline(row, done, '|')
        && row.eof();
}

int main()
{
    std::vector<std::string> rows{"Write|4|3", "Read|4|5", "Save|4|"};
    for (const auto& line : rows) {
        std::string name, plan, done;
        if (!split(line, name, plan, done)) {
            std::cout << name << ": invalid field\n";
            continue;
        }
        int p = countOf(plan);
        int d = countOf(done);
        if (p < 0 || d < 0) std::cout << name << ": invalid field\n";
        else if (d > p) std::cout << name << ": over plan\n";
        else std::cout << name << ": " << p - d << " left\n";
    }
    return 0;
}
