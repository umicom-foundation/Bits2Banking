/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/054/lesson54.cpp
 *
 * PURPOSE:
 *   Count displayed rows separately from all recorded changes.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
#include <string>
#include <vector>

struct Row {
    std::string name;
    std::string status;
};

int main() {
    const std::vector<Row> rows{
        {"Check", "added"}, {"Read", "unchanged"},
        {"Save", "removed"}, {"Write", "advanced"}
    };
    bool showAll = false;
    int shown = 0;
    int changes = 0;
    for (const auto& row : rows) {
        bool changed = row.status != "unchanged";
        if (changed) ++changes;
        if (showAll || changed) ++shown;
    }
    std::cout << "Shown " << shown << " of " << rows.size() << '\n';
    std::cout << "Changes " << changes << '\n';
    return 0;
}
