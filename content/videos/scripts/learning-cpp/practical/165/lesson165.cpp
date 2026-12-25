/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/165/lesson165.cpp
 *
 * PURPOSE:
 *   Keep a previous line as a C++ string view.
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
    std::string_view previous;
    bool previous_hit = false;
    int n = 0;
    for (auto line : lines) {
        ++n;
        const bool hit = contains_value(line);
        if (hit) {
            if (n > 1 && !previous_hit)
                std::cout << n - 1 << ' ' << previous << '\n';
            std::cout << n << ' ' << line << '\n';
        }
        previous = line;
        previous_hit = hit;
    }
}
