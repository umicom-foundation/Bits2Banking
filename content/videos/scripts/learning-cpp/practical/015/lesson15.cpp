/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/015/lesson15.cpp
 *
 * PURPOSE:
 *   Value copies and references in the C++ report example.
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
    std::vector<std::string> working{"PASS", "FAIL"};
    const auto saved = working;
    working.at(1) = "SKIP";
    std::cout << "Saved: " << saved.at(1) << '\n';
    std::cout << "Working: " << working.at(1) << '\n';
    return 0;
}
