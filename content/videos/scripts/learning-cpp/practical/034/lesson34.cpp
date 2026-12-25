/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/034/lesson34.cpp
 *
 * PURPOSE:
 *   Keep the first completed count on a repeated name.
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
    std::map<std::string, int> done;
    done.insert({"Write", 3});
    auto result = done.insert({"Write", 4});
    if (!result.second) {
        std::cout << "Duplicate Write\n";
    }
    std::cout << "Kept " << done.at("Write") << '\n';
    return 0;
}
