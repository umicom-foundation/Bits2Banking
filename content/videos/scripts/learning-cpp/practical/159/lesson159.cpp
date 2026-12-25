/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/159/lesson159.cpp
 *
 * PURPOSE:
 *   List every whole-word match.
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

bool letter(char ch)
{
    return (ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z');
}

int main()
{
    const std::string line = "value, expected value";
    const std::string target = "value";
    std::size_t size = line.size();
    std::size_t pos = 0;
    std::size_t matches = 0;
    while (pos < size) {
        while (pos < size && !letter(line[pos])) ++pos;
        if (pos == size) break;
        std::size_t start = pos;
        while (pos < size && letter(line[pos])) ++pos;
        auto word = line.substr(start, pos - start);
        if (word == target) {
            std::cout << "Column " << start + 1 << '\n';
            ++matches;
        }
    }
    std::cout << "Matches " << matches << '\n';
    return 0;
}
