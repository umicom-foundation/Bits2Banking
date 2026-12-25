/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/095/lesson95.cpp
 *
 * PURPOSE:
 *   Demonstrate the calculation in “Compare two operators”.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>

int priority(char op) {
    return (op == '*' || op == '/') ? 2 : 1;
}

int main() {
    char waiting = '+';
    char incoming = '*';
    if (priority(waiting) > priority(incoming)) {
        std::cout << "Send " << waiting << '\n';
    } else if (priority(waiting) < priority(incoming)) {
        std::cout << "Hold " << waiting << '\n';
    } else {
        std::cout << "Tie\n";
    }
    return 0;
}
