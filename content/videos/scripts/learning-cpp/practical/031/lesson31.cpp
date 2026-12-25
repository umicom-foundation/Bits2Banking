/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/031/lesson31.cpp
 *
 * PURPOSE:
 *   Reject invalid counts during construction.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
#include <stdexcept>
#include <initializer_list>

class Counts {
    int plan;
    int done;
public:
    Counts(int p, int d) : plan(p), done(d) {
        if (plan < 0 || done < 0 || done > plan) {
            throw std::invalid_argument("Invalid counts");
        }
    }

    int completed() const { return done; }
};

int main() {
    for (int value : {4, 5}) {
        try {
            Counts row{4, value};
            std::cout << "Accepted " << row.completed() << '\n';
        } catch (const std::invalid_argument& error) {
            std::cout << error.what() << '\n';
        }
    }
    return 0;
}
