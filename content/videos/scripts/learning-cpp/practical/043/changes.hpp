/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/043/changes.hpp
 *
 * PURPOSE:
 *   Share the count type and comparison rule between two programs.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_CHANGES_HPP
#define BTB_CHANGES_HPP

#include <string>

struct Counts {
    int plan;
    int done;
};

inline std::string classify(Counts before, Counts after) {
    if (before.plan != after.plan) return "replanned";
    if (after.done > before.done) return "advanced";
    if (after.done < before.done) return "reduced";
    return "unchanged";
}

#endif
