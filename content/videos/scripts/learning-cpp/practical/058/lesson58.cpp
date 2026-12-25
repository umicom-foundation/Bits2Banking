/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/058/lesson58.cpp
 *
 * PURPOSE:
 *   Compare a printed summary with a count calculated from the rows.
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
    std::string footer = "Changes 3";
    int count = 0;
    for (const auto& row : rows) {
        if (row.status != "unchanged") ++count;
    }
    std::string expected = "Changes " + std::to_string(count);
    if (footer != expected) {
        std::cerr << "Expected " << expected << '\n';
        return 1;
    }
    std::cout << "Summary matches\n";
    return 0;
}
