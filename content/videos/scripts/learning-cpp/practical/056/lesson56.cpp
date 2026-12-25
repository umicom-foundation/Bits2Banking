/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/056/lesson56.cpp
 *
 * PURPOSE:
 *   Check the exact text for zero, one and two names.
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

struct Case {
    std::vector<std::string> names;
    std::string expected;
};

int main() {
    const std::vector<Case> cases{
        {{}, "Changed: none"},
        {{"Save"}, "Changed: Save"},
        {{"Check", "Save"}, "Changed: Check, Save"}
    };
    int number = 0;
    for (const auto& test : cases) {
        ++number;
        auto actual = format(test.names);
        if (actual != test.expected) {
            std::cerr << "Case " << number << " failed\n"
                      << "[" << actual << "]\n";
            return 1;
        }
    }
    std::cout << number << " formats passed\n";
    return 0;
}
