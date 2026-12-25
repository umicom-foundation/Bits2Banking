/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/039/lesson39.cpp
 *
 * PURPOSE:
 *   Classify a pair of valid counts with a fixed rule order.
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

int main() {
    const Counts before{4, 3};
    std::cout << classify(before, {4, 4}) << '\n';
    std::cout << classify(before, {4, 2}) << '\n';
    std::cout << classify(before, {4, 3}) << '\n';
    std::cout << classify(before, {6, 4}) << '\n';
    return 0;
}
