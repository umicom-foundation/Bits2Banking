/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/033/lesson33.cpp
 *
 * PURPOSE:
 *   Distinguish a missing name from zero remaining.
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
#include <initializer_list>

int main() {
    const std::map<std::string, int> left{{"Read", 0}, {"Write", 1}};
    for (const std::string name : {"Read", "Save"}) {
        auto hit = left.find(name);
        if (hit == left.end()) {
            std::cout << name << " missing\n";
        } else {
            std::cout << name << " " << hit->second << '\n';
        }
    }
    return 0;
}
