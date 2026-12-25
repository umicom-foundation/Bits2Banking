/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/019/lesson19.cpp
 *
 * PURPOSE:
 *   A comparison function for two rows in the C++ report example.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
#include <algorithm>
#include <string>
#include <vector>

struct Row { std::string name; int left; };

int main()
{
    std::vector<Row> rows{{"Read", 1}, {"Write", 3}, {"Save", 1}};
    std::stable_sort(rows.begin(), rows.end(),
        [](const Row& a, const Row& b) {
            return a.left > b.left;
        });
    for (const auto& r : rows) {
        std::cout << r.name << ' ' << r.left << '\n';
    }
    return 0;
}
