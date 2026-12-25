/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/038/lesson38.cpp
 *
 * PURPOSE:
 *   Check the plan before interpreting a change in workload.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>

struct Counts {
    int plan;
    int done;
};

int main() {
    const Counts before{4, 3};
    const Counts after{6, 4};
    std::cout << "Left before " << before.plan - before.done << '\n';
    std::cout << "Left after " << after.plan - after.done << '\n';
    if (after.plan != before.plan) {
        std::cout << "Plan changed\n";
    } else {
        std::cout << "Same plan\n";
    }
    return 0;
}
