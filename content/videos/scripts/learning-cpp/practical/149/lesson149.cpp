/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/149/lesson149.cpp
 *
 * PURPOSE:
 *   Find lines shared by two lists.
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

int main() {
    std::vector<int> a{1, 3, 4}, b{2, 3, 4};
    std::size_t i = 0, j = 0;
    while (i < a.size() && j < b.size()) {
        if (a[i] < b[j]) ++i;
        else if (b[j] < a[i]) ++j;
        else {
            std::cout << "Line " << a[i] << '\n';
            ++i;
            ++j;
        }
    }
    return 0;
}
