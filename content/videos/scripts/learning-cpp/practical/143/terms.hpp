/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/143/terms.hpp
 *
 * PURPOSE:
 *   Read contiguous runs of ASCII letters as lowercase words.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_TERMS_HPP
#define BTB_TERMS_HPP

#include <string>
#include <vector>

namespace search {
inline std::vector<std::string> words(const std::string& line) {
    std::vector<std::string> result;
    std::string word;
    for (char ch : line) {
        if (ch >= 'A' && ch <= 'Z')
            ch = static_cast<char>(ch - 'A' + 'a');
        if (ch >= 'a' && ch <= 'z') {
            word += ch;
        } else if (!word.empty()) {
            result.push_back(word);
            word.clear();
        }
    }
    // A line can end on a letter, with no separator to finish the word.
    if (!word.empty()) result.push_back(word);
    return result;
}
}

#endif
