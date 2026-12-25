/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/164/lesson164.cpp
 *
 * PURPOSE:
 *   Select neighbouring lines with C++ string views.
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
    std::string_view lines[] = {
        "value", "expected value", "values", "status", "value"
    };
    bool previous = false;
    int n = 0;
    for (auto line : lines) {
        ++n;
        const bool hit = contains_value(line);
        const bool show = hit || previous;
        if (show) std::cout << n << ' ' << line << '\n';
        previous = hit;
    }
}
