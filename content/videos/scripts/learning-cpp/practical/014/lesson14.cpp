/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/014/lesson14.cpp
 *
 * PURPOSE:
 *   Growing a sequence with std::vector in the C++ report example.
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

int main()
{
    std::vector<std::string> results{"PASS", "FAIL"};
    std::cout << results.size() << '\n';
    results.push_back("SKIP");
    std::cout << results.size() << '\n';
    std::cout << results.back() << '\n';
    return 0;
}
