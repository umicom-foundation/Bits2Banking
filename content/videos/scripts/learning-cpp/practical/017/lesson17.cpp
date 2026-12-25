/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/017/lesson17.cpp
 *
 * PURPOSE:
 *   Testing the second member of a pair in the C++ report example.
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
#include <string>
#include <vector>

int main()
{
    std::vector<std::string> names{"Read", "Write", "Read"};
    std::set<std::string> seen;
    for (const auto& name : names) {
        auto result = seen.insert(name);
        if (!result.second) {
            std::cout << "Duplicate: " << name << '\n';
        }
    }
    std::cout << "Distinct: " << seen.size() << '\n';
    return 0;
}
