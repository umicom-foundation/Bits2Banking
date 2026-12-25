/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/163/lesson163.cpp
 *
 * PURPOSE:
 *   Search a C++ line with a string view.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <iostream>
#include <string_view>

bool letter(char c) {
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
}

bool contains_value(std::string_view line) {
    std::size_t i = 0;
    while (i < line.size()) {
        if (!letter(line[i])) { ++i; continue; }
        auto start = i;
        while (i < line.size() && letter(line[i])) ++i;
        if (line.substr(start, i - start) == "value") return true;
    }
    return false;
}

int main() {
    std::string_view lines[] = {"value, expected value", "values", "expected value"};
    int n = 0;
    for (auto line : lines) {
        ++n;
        if (contains_value(line)) std::cout << "Line " << n << '\n';
    }
}
