/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/053/lesson53.cpp
 *
 * PURPOSE:
 *   Order status labels and break ties by name.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

struct Row {
    std::string name;
    std::string status;
};

int main() {
    std::vector<Row> rows{
        {"Write", "added"}, {"Read", "unchanged"},
        {"Check", "added"}, {"Save", "removed"}
    };
    std::sort(rows.begin(), rows.end(), [](const Row& a, const Row& b) {
        if (a.status != b.status) return a.status < b.status;
        return a.name < b.name;
    });
    for (const auto& r : rows) {
        std::cout << r.status << " " << r.name << '\n';
    }
    return 0;
}
