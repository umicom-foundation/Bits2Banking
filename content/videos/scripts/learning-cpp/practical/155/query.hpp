/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/155/query.hpp
 *
 * PURPOSE:
 *   Check each query term before using the index.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_QUERY_HPP
#define BTB_QUERY_HPP

#include "word_index.hpp"
#include "match_lines.hpp"

namespace search {
inline std::string key(const std::string& text) {
    auto tokens = words(text);
    // Reject partial input such as "col3" instead of looking up "col".
    if (tokens.size() != 1 || tokens.front().size() != text.size())
        throw std::invalid_argument("Use one word per term");
    return tokens.front();
}

inline Lines query(const Index& index, const std::string& mode,
                   const std::string& first, const std::string& second) {
    auto a = lookup(index, key(first));
    auto b = lookup(index, key(second));
    return combine(a, b, mode);
}
}

#endif
