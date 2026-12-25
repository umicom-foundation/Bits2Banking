/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/028/lesson28.cpp
 *
 * PURPOSE:
 *   Combining a reader, a validator and a set in the C++ report example.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
#include <set>
#include <sstream>
#include <fstream>
#include <string>

bool readFailed(const std::ifstream& input) {
    return input.bad() || !input.eof();
}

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
    std::ifstream input("progress.txt");
    if (!input) {
        std::cerr << "Cannot open progress.txt\n";
        return 1;
    }
    std::set<std::string> seen;
    int number = 0, accepted = 0, issues = 0;
    std::string line;
    while (std::getline(input, line)) {
        ++number;
        if (!line.empty() && line.back() == '\r') line.pop_back();
        std::string name, rawPlan, rawDone;
        if (!split(line, name, rawPlan, rawDone)) {
            std::cout << number << " invalid\n";
            ++issues;
            continue;
        }
        int plan = countOf(rawPlan);
        int done = countOf(rawDone);
        if (plan < 0 || done < 0) {
            std::cout << number << " invalid\n";
        } else if (done > plan) {
            std::cout << number << " over plan\n";
        } else if (!seen.insert(name).second) {
            std::cout << number << " duplicate\n";
        } else {
            std::cout << name << ": " << plan - done << '\n';
            ++accepted;
            continue;
        }
        ++issues;
    }
    if (readFailed(input)) {
        std::cerr << "Read failed\n";
        return 1;
    }
    std::cout << "Accepted " << accepted << ", issues " << issues << '\n';
    return 0;
}
