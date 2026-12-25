/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/020/lesson20.cpp
 *
 * PURPOSE:
 *   Using a delimiter with std::getline in the C++ report example.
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

int main()
{
    std::string line = "Write|4|3";
    std::istringstream input(line);
    std::string name, plan, done;
    if (!std::getline(input, name, '|') || name.empty() ||
        !std::getline(input, plan, '|') || plan.empty() ||
        !std::getline(input, done, '|') || done.empty() ||
        !input.eof()) {
        std::cout << "Invalid row\n";
    } else {
        std::cout << "Name: " << name << '\n';
        std::cout << "Plan: " << plan << '\n';
        std::cout << "Done: " << done << '\n';
    }
    return 0;
}
