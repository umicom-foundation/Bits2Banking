/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/059/review.hpp
 *
 * PURPOSE:
 *   Validate saved comparison rows and their final change count.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_REVIEW_HPP
#define BTB_REVIEW_HPP

#include <set>
#include <stdexcept>
#include <string>
#include <vector>

namespace review {
struct Row {
    std::string name;
    std::string status;
};

inline std::vector<Row> check(const std::vector<std::string>& lines) {
    if (lines.empty()) throw std::runtime_error("Missing summary");
    const std::set<std::string> allowed{
        "added", "removed", "unchanged",
        "advanced", "reduced", "replanned"
    };
    std::set<std::string> seen;
    std::vector<Row> rows;
    std::size_t changed = 0;
    for (std::size_t i = 0; i < lines.size() - 1; ++i) {
        const auto& line = lines[i];
        auto split = line.rfind(' ');
        std::string where = "Line " + std::to_string(i + 1);
        if (split == std::string::npos || split == 0) {
            throw std::runtime_error(where + " missing field");
        }
        Row row{line.substr(0, split), line.substr(split + 1)};
        if (!allowed.count(row.status)) {
            throw std::runtime_error(where + " unknown status");
        }
        if (!seen.insert(row.name).second) {
            throw std::runtime_error(where + " duplicate");
        }
        if (row.status != "unchanged") ++changed;
        rows.push_back(row);
    }
    if (lines.back() != "Changes " + std::to_string(changed)) {
        throw std::runtime_error("Summary mismatch");
    }
    return rows;
}
}

#endif
