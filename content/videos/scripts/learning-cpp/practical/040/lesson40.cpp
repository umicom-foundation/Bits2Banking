/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/040/lesson40.cpp
 *
 * PURPOSE:
 *   Check the four decisions with five cases.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
#include <string>
#include <vector>

struct Counts {
    int plan;
    int done;
};

std::string classify(Counts before, Counts after) {
    if (before.plan != after.plan) return "replanned";
    if (after.done > before.done) return "advanced";
    if (after.done < before.done) return "reduced";
    return "unchanged";
}

struct Case { Counts after; std::string expected; };

int main() {
    const Counts before{4, 3};
    const std::vector<Case> cases{
        {{4, 3}, "unchanged"},
        {{4, 4}, "advanced"},
        {{4, 0}, "reduced"},
        {{6, 4}, "replanned"},
        {{3, 3}, "replanned"}
    };
    int number = 0;
    for (const auto& test : cases) {
        ++number;
        auto actual = classify(before, test.after);
        if (actual != test.expected) {
            std::cerr << "Case " << number << " got " << actual << '\n';
            return 1;
        }
    }
    std::cout << number << " cases passed\n";
    return 0;
}
