/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/148/word_index.hpp
 *
 * PURPOSE:
 *   Map distinct words to the physical lines where they appear.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_WORD_INDEX_HPP
#define BTB_WORD_INDEX_HPP

#include <cstddef>
#include <map>
#include <set>
#include "terms.hpp"

namespace search {
using Lines = std::set<std::size_t>;
using Index = std::map<std::string, Lines>;

inline Index build(const std::vector<std::string>& lines) {
    Index index;
    std::size_t number = 0;
    for (const auto& line : lines) {
        ++number;
        for (const auto& word : words(line)) index[word].insert(number);
    }
    return index;
}

// Return a separate set so a caller can combine hits without editing the index.
inline Lines lookup(const Index& index, const std::string& key) {
    auto found = index.find(key);
    if (found == index.end()) return {};
    return found->second;
}
}

#endif
