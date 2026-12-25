<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/059/script.md

PURPOSE:
  Demonstrate the C++ exercise “Validate a complete report before display”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 059 · Validate a complete report before display

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:48 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [review.hpp](review.hpp) · [lesson59.cpp](lesson59.cpp). Open the shared file and the caller in separate tabs.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson59.cpp -o lesson59.exe
.\lesson59.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson59.cpp -o lesson59
./lesson59
```

## 0:00–0:29 · Work through four small inputs

*At the office workstation, Sara points to @image1. Show the caller alongside the shared reader. Follow the second example into the allowed words and back.*

**Sara.** The count is right, but Write has a status I’ve never seen before. Can the report still pass?

**Sammy.** It could pass a count alone. Last time we counted everything except unchanged. A spelling mistake could look like a perfectly good change. We need to check which status words are allowed before they contribute to the total.

## 0:29–1:16 · Follow the values

*Show the illustration full screen. Look at the four small reports in the caller. Keep the last line of each one separate. Predict which report is valid, which contains an unfamiliar word, which repeats a name and which has the wrong total.*

![Check the split, the status and the name of each row before comparing the summary.](trace.svg)

**Sammy.** Start with a fresh set of names for each report. Read the name and status. Check the status against the six words we used in lesson 44. Remember a name only once. After the last detail row, compare our total with the saved summary.

**Sara.** The two Save rows have different statuses. Why call that a duplicate?

**Sammy.** We’re checking the name. In this report one name gets one result. We can’t accept two different answers for Save, even if the count at the bottom adds up.

## 1:16–2:40 · Share a checked reader in a header

**Sara.** How does the caller know whether it received only part of a report?

**Sammy.** The reader builds its vector locally. It throws an exception on the first bad row and checks the final line before returning anything. The caller either receives the entire vector or reaches its catch block. The two colons after review select the function inside our namespace.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```cpp
auto rows = review::check(lines);
```

![C++ editor and PowerShell mock-up with the expected result for lesson59.cpp](screen.svg)

```text
Accepted 1
Line 1 unknown status
Line 2 duplicate
Summary mismatch
```

**Sammy.** The first report gives us one accepted row. The second stops on its first line. The third stops on the second appearance of Save. Only the fourth reaches a disagreement with its final count. Each example has its own result.

## 2:40–3:48 · Try the change

**Sara.** Could we fix the second report without touching its summary?

**Sammy.** In the caller change `Write unknown` to `Write advanced`. Keep `Changes 1` immediately after it. Run all four examples again.

*Give the viewer time to predict the result. Hold the practice screen on the matching run.*

Change the second sample to `{"Write advanced", "Changes 1"}` in the caller. Save, compile and run again.

![Only the second result changes when the unknown word is repaired.](practice.svg)

**Sammy.** The second example now gives us one accepted row too. We fixed the spelling and the number still agrees. The two later problems remain visible. That’s useful because we want to know that one repair hasn’t changed how we handle the other cases. Keep the shared reader for the final program. We’ll give it the lines from a real file.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

**review.hpp** · Shared report reader

```cpp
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
```

**lesson59.cpp** · Program to run

```cpp
#include <iostream>
#include <string>
#include <vector>
#include "review.hpp"

int main() {
    const std::vector<std::vector<std::string>> samples{
        {"Read unchanged", "Changes 0"},
        {"Write unknown", "Changes 1"},
        {"Save added", "Save removed", "Changes 2"},
        {"Write advanced", "Changes 0"}
    };
    for (const auto& lines : samples) {
        try {
            auto rows = review::check(lines);
            std::cout << "Accepted " << rows.size() << '\n';
        } catch (const std::runtime_error& error) {
            std::cout << error.what() << '\n';
        }
    }
    return 0;
}
```

[Practise this example](lesson.md) · [Previous script](../058/script.md) · [Recording guide](../index.md) · [Next script](../060/script.md)
