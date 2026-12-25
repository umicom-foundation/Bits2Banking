/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/036/lesson36.cpp
 *
 * PURPOSE:
 *   Match the same name despite different input order.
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

int main() {
    const std::map<std::string, int> before{
        {"Read", 4}, {"Write", 3}
    };
    const std::map<std::string, int> after{
        {"Write", 4}, {"Read", 4}
    };
    for (const auto& [name, oldCount] : before) {
        auto next = after.find(name);
        if (next != after.end()) {
            int delta = next->second - oldCount;
            std::cout << name << " " << delta << '\n';
        }
    }
    return 0;
}
