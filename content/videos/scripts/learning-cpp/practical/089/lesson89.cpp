/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/089/lesson89.cpp
 *
 * PURPOSE:
 *   Find a token in the original text without losing spaces.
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
#include "postfix.hpp"

int main() {
    const std::string text = "10   0 /";
    auto result = postfix::evaluate(text);
    std::cout << text << '\n';
    if (result.ok()) {
        std::cout << "Answer " << result.value << '\n';
    } else if (result.token == 0) {
        std::cout << "End: " << result.problem << '\n';
    } else {
        std::size_t start = 0;
        std::size_t seen = 0;
        while (start < text.size()) {
            if (text[start] != ' ' &&
                (start == 0 || text[start - 1] == ' ')) {
                if (++seen == result.token) break;
            }
            ++start;
        }
        std::cout << std::string(start, ' ') << "^ "
                  << result.problem << '\n';
    }
    return 0;
}
