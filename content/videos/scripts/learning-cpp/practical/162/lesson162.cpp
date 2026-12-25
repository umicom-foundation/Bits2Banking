/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/162/lesson162.cpp
 *
 * PURPOSE:
 *   Highlight an exact match in the original line.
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
    std::size_t size = line.size();
    std::size_t pos = 0;
    while (pos < size) {
        if (!letter(line[pos])) {
            std::cout << line[pos];
            ++pos;
            continue;
        }
        std::size_t start = pos;
        while (pos < size && letter(line[pos])) ++pos;
        auto word = line.substr(start, pos - start);
        if (word == "value") std::cout << '[' << word << ']';
        else std::cout << word;
    }
    std::cout << '\n';
    return 0;
}
