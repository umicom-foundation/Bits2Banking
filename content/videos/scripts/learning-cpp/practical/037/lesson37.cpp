/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/037/lesson37.cpp
 *
 * PURPOSE:
 *   Visit every name from either report once.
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

int main() {
    const std::set<std::string> before{"Read", "Save", "Write"};
    const std::set<std::string> after{"Check", "Read", "Write"};
    auto names = before;
    names.insert(after.begin(), after.end());
    for (const auto& name : names) {
        if (!before.count(name)) {
            std::cout << name << " added\n";
        } else if (!after.count(name)) {
            std::cout << name << " removed\n";
        } else {
            std::cout << name << " both\n";
        }
    }
    return 0;
}
