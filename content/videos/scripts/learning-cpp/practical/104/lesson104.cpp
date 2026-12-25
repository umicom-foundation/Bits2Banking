/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/104/lesson104.cpp
 *
 * PURPOSE:
 *   Demonstrate the calculation in “Change the order of division”.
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
#include "infix.hpp"
#include "postfix.hpp"

void show(const std::string& text) {
    auto plan = infix::convert(text);
    if (!plan.ok()) {
        std::cout << plan.problem << '\n';
        return;
    }
    auto answer = postfix::evaluate(plan.postfix);
    if (answer.ok()) {
        std::cout << plan.postfix << " = " << answer.value << '\n';
    } else {
        std::cout << answer.problem << '\n';
    }
}

int main() {
    const std::string plain = "8/4/2";
    const std::string grouped = "8/(4/2)";
    show(plain);
    show(grouped);
    return 0;
}
