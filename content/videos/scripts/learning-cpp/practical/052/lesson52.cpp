/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/052/lesson52.cpp
 *
 * PURPOSE:
 *   Select a second collection while preserving the original rows.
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
#include <iterator>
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
    std::vector<Row> visible;
    auto changed = [](const Row& r) {
        return r.status != "unchanged";
    };
    std::copy_if(rows.begin(), rows.end(),
                 std::back_inserter(visible), changed);
    for (const auto& r : visible) std::cout << r.name << '\n';
    std::cout << "Original " << rows.size() << '\n';
    return 0;
}
