/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/055/lesson55.cpp
 *
 * PURPOSE:
 *   Format a list of changed names without an extra separator.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
#include <sstream>
#include <string>
#include <vector>

std::string format(const std::vector<std::string>& names) {
    std::ostringstream out;
    out << "Changed:";
    if (names.empty()) out << " none";
    for (std::size_t i = 0; i < names.size(); ++i) {
        out << (i == 0 ? " " : ", ") << names[i];
    }
    return out.str();
}

int main() {
    std::cout << format({"Check", "Save", "Write"}) << '\n';
    std::cout << format({}) << '\n';
    return 0;
}
