/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/076/lesson76.cpp
 *
 * PURPOSE:
 *   Read independent expressions and print bracket errors in file order.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <fstream>
#include <iostream>
#include <queue>
#include <string>
#include "brackets.hpp"

struct Problem {
    std::size_t line;
    brackets::Result error;
};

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
    std::queue<Problem> waiting;
    std::size_t number = 0;
    std::string text;
    while (std::getline(input, text)) {
        ++number;
        if (!text.empty() && text.back() == '\r') text.pop_back();
        auto result = brackets::check(text);
        if (result.column != 0) waiting.push({number, result});
    }
    if (input.bad() || !input.eof()) {
        std::cerr << "Cannot read file\n";
        return 2;
    }
    const auto errors = waiting.size();
    while (!waiting.empty()) {
        auto item = waiting.front();
        waiting.pop();
        std::cout << item.line << ":" << item.error.column
                  << " " << item.error.message << '\n';
    }
    std::cout << "Lines " << number << '\n';
    std::cout << "Errors " << errors << '\n';
    return errors == 0 ? 0 : 1;
}
