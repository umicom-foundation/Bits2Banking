/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/027/lesson27.cpp
 *
 * PURPOSE:
 *   A test table with inputs and expected results in the C++ report example.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
#include <vector>

int remaining(int plan, int done) {
    if (plan < 0 || done < 0 || done > plan) {
        return -1;
    }
    return plan - done;
}

struct Case { int done; int expected; };

int main()
{
    const std::vector<Case> cases{
        {0, 5}, {4, 1}, {5, 0}, {-1, -1}, {6, -1}
    };
    for (const auto& test : cases) {
        int actual = remaining(5, test.done);
        if (actual != test.expected) {
            std::cerr << "Input " << test.done
                      << " expected " << test.expected
                      << " got " << actual << '\n';
            return 1;
        }
    }
    std::cout << cases.size() << " checks passed\n";
    return 0;
}
