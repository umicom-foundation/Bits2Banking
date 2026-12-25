/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/092/lesson92.cpp
 *
 * PURPOSE:
 *   Evaluate a text file line by line and report a final status.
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
#include <fstream>
#include "postfix.hpp"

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
    std::string line;
    std::size_t number = 0;
    std::size_t errors = 0;
    while (std::getline(input, line)) {
        auto result = postfix::evaluate(line);
        std::cout << ++number << "  ";
        if (result.ok()) {
            std::cout << result.value << '\n';
        } else {
            ++errors;
            if (result.token) std::cout << "token " << result.token << "  ";
            else std::cout << "end  ";
            std::cout << result.problem << '\n';
        }
    }
    if (input.bad() || !input.eof()) {
        std::cerr << "Cannot read file\n";
        return 2;
    }
    std::cout << "Errors " << errors << '\n';
    return errors == 0 ? 0 : 1;
}
