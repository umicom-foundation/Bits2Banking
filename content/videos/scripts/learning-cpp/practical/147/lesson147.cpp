/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/147/lesson147.cpp
 *
 * PURPOSE:
 *   Group line numbers by word.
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
#include <set>
#include "terms.hpp"

int main() {
    std::vector<std::string> lines{
        "col 3 expected value", "end expected value", "col 3 division by zero"
    };
    std::map<std::string, std::set<int>> index;
    int number = 0;
    for (const auto& line : lines) {
        ++number;
        for (const auto& word : search::words(line))
            index[word].insert(number);
    }
    for (int hit : index.at("col")) std::cout << "Line " << hit << '\n';
    return 0;
}
