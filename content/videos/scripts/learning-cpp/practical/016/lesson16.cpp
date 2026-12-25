/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/016/lesson16.cpp
 *
 * PURPOSE:
 *   An iterator and its end marker in the C++ report example.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
#include <algorithm>
#include <string>
#include <vector>

int main()
{
    std::vector<std::string> results{"PASS", "SKIP", "FAIL", "FAIL"};
    auto hit = std::find(results.begin(), results.end(), "FAIL");
    if (hit == results.end()) {
        std::cout << "No failure\n";
    } else {
        std::cout << "First failure: " << (hit - results.begin() + 1) << '\n';
    }
    return 0;
}
