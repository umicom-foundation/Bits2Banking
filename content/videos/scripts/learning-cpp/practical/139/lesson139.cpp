/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/139/lesson139.cpp
 *
 * PURPOSE:
 *   Write a report for one expression.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
#include "report.hpp"

int main() {
    const std::string lines[] = {"1+2*3", "2+*3", "12/(3-3)"};
    for (const auto& text : lines) {
        auto row = worksheet::report(text);
        std::cout << row.text << '\n';
    }
    return 0;
}
