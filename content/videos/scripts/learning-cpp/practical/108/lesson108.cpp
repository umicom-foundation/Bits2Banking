/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/108/lesson108.cpp
 *
 * PURPOSE:
 *   Demonstrate the calculation in “Read and correct a file of calculations”.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <iostream>
#include <fstream>
#include <string>
#include "infix.hpp"
#include "postfix.hpp"

void report(std::size_t column, const std::string& problem) {
    if (column) std::cout << "col " << column << " ";
    else std::cout << "end ";
    std::cout << problem << '\n';
}

int main(int argc, char* argv[]) {
    if (argc != 2) {
        std::cerr << "Supply one filename\n";
        return 2;
    }
    std::ifstream input(argv[1]);
    if (!input) {
        std::cerr << "Cannot open file\n";
        return 2;
    }
    std::size_t line = 0, errors = 0;
    std::string text;
    while (std::getline(input, text)) {
        std::cout << ++line << "  ";
        auto plan = infix::convert(text);
        if (!plan.ok()) {
            report(plan.column, plan.problem);
            ++errors;
            continue;
        }
        auto answer = postfix::evaluate(plan.postfix);
        if (answer.ok()) {
            std::cout << answer.value << '\n';
        } else {
            auto token = answer.token;
            report(token ? plan.columns.at(token - 1) : 0, answer.problem);
            ++errors;
        }
    }
    if (input.bad() || !input.eof()) {
        std::cerr << "Cannot read file\n";
        return 2;
    }
    std::cout << "Errors " << errors << '\n';
    return errors ? 1 : 0;
}
