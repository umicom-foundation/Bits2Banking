/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/152/match_lines.hpp
 *
 * PURPOSE:
 *   Combine two sets of line numbers without changing either input.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_MATCH_LINES_HPP
#define BTB_MATCH_LINES_HPP

#include <algorithm>
#include <cstddef>
#include <iterator>
#include <set>
#include <stdexcept>
#include <string>

namespace search {
// Both sets use ascending order. Write to a separate destination.
inline std::set<std::size_t> combine(const std::set<std::size_t>& a,
                                     const std::set<std::size_t>& b,
                                     const std::string& mode) {
    std::set<std::size_t> hits;
    auto output = std::inserter(hits, hits.end());
    if (mode == "all")
        std::set_intersection(a.begin(), a.end(), b.begin(), b.end(), output);
    else if (mode == "any")
        std::set_union(a.begin(), a.end(), b.begin(), b.end(), output);
    else if (mode == "without")
        std::set_difference(a.begin(), a.end(), b.begin(), b.end(), output);
    else
        throw std::invalid_argument("Use all, any or without");
    return hits;
}
}

#endif
