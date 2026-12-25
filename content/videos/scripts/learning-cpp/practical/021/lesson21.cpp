/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/021/lesson21.cpp
 *
 * PURPOSE:
 *   A decimal place for each digit in the C++ report example.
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

int countOf(const std::string& field) {
    if (field.empty() || field.size() > 3) return -1;
    int value = 0;
    for (char digit : field) {
        if (digit < '0' || digit > '9') return -1;
        value = value * 10 + (digit - '0');
    }
    return value;
}

int main()
{
    std::vector<std::string> fields{"004", "4x", "", "1000"};
    for (const auto& field : fields) {
        int value = countOf(field);
        if (value < 0) std::cout << "invalid\n";
        else std::cout << value << '\n';
    }
    return 0;
}
