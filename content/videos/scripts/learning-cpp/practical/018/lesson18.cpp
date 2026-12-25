/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/018/lesson18.cpp
 *
 * PURPOSE:
 *   Counting with a string key in the C++ report example.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
#include <map>
#include <string>
#include <vector>

int main()
{
    std::vector<std::string> rows{"PASS", "FAIL", "PASS", "SKIP"};
    std::map<std::string, int> counts;
    for (const auto& row : rows) {
        ++counts[row];
    }
    for (const auto& [label, count] : counts) {
        std::cout << label << '=' << count << '\n';
    }
    return 0;
}
