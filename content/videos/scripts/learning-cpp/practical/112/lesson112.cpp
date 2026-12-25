/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/112/lesson112.cpp
 *
 * PURPOSE:
 *   Demonstrate the tree operation in “Count unfinished trees”.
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
#include <sstream>

int main() {
    std::istringstream input("1 2 3 * +");
    std::string word;
    int count = 0;
    while (input >> word) {
        if (word == "+" || word == "*") {
            if (count < 2) {
                std::cout << "Need two trees\n";
                return 0;
            }
            --count;
        } else {
            ++count;
        }
        std::cout << word << " -> " << count << '\n';
    }
    std::cout << (count == 1 ? "Ready" : "Need one tree") << '\n';
    return 0;
}
