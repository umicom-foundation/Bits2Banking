/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/124/lesson124.cpp
 *
 * PURPOSE:
 *   Demonstrate the tree operation in “Show the grouping in a file of expressions”.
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
#include "grouped.hpp"
#include "infix.hpp"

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
    std::string text;
    std::size_t line = 0, errors = 0;
    while (std::getline(input, text)) {
        std::cout << ++line << "  ";
        auto plan = infix::convert(text);
        if (!plan.ok()) {
            if (plan.column) std::cout << "col " << plan.column << " ";
            else std::cout << "end ";
            std::cout << plan.problem << '\n';
            ++errors;
            continue;
        }
        try {
            auto nodes = expression::build(plan.postfix);
            int root = static_cast<int>(nodes.size()) - 1;
            std::cout << expression::grouped(nodes, root) << '\n';
        } catch (const std::invalid_argument& error) {
            std::cout << error.what() << '\n';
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
