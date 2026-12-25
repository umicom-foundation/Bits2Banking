<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/059/lesson.md

PURPOSE:
  Teach the C++ exercise “Validate a complete report before display”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 059 · Validate a complete report before display

[Video script](script.md) · [review.hpp](review.hpp) · [lesson59.cpp](lesson59.cpp) · [Illustration](trace.svg) · [Screen](screen.svg)

**Which problem should the program report first?**

We’ll put the checks in a separate file so the next lesson can use them again. The short program that asks for these checks is called the caller. Each sample is independent. An error in one sample shouldn’t stop us checking the others.

## 1. Work through four small inputs

Look at the four small reports in the caller. Keep the last line of each one separate. Predict which report is valid, which contains an unfamiliar word, which repeats a name and which has the wrong total.

![Check the split, the status and the name of each row before comparing the summary.](trace.svg)

## 2. Share a checked reader in a header

Open your [practice folder](../index.md) for C++17 in your editor and terminal. Save with the .cpp extension. Compile again whenever you change the source.

Save the shared file first. Then save the shorter caller in the same folder.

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

**Find this line**

```cpp
auto rows = review::check(lines);
```

Follow the call into `review.hpp`. First find the allowed words. Next find `seen.insert(row.name).second`. It is false if this name is already present. A thrown `runtime_error` returns control to the caller’s `catch` block for this sample.

Start with a fresh set of names for each report. Read the name and status. Check the status against the six words we used in lesson 44. Remember a name only once. After the last detail row, compare our total with the saved summary.

**How does the caller know whether it received only part of a report?**

The reader builds its vector locally. It throws an exception on the first bad row and checks the final line before returning anything. The caller either receives the entire vector or reaches its catch block. The two colons after review select the function inside our namespace.

## 3. Build and run

List the files with `Get-ChildItem` in PowerShell or `ls` in Bash. Make sure you can see `review.hpp`, `lesson59.cpp`. Choose one system. Enter one command at a time and stop if compilation fails.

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

![C++ editor and PowerShell mock-up with the expected result for lesson59.cpp](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Accepted 1
Line 1 unknown status
Line 2 duplicate
Summary mismatch
```

The first report gives us one accepted row. The second stops on its first line. The third stops on the second appearance of Save. Only the fourth reaches a disagreement with its final count. Each example has its own result.

## 5. Try a change

**Could we fix the second report without touching its summary?**

In the caller change `Write unknown` to `Write advanced`. Keep `Changes 1` immediately after it. Run all four examples again.

Change the second sample to `{"Write advanced", "Changes 1"}` in the caller. Save, compile and run again.

**Check your answer.** The second example now gives us one accepted row too. We fixed the spelling and the number still agrees. The two later problems remain visible. That’s useful because we want to know that one repair hasn’t changed how we handle the other cases.

![Only the second result changes when the unknown word is repaired.](practice.svg)

**If you get stuck.** Keep the local header in the folder with the caller. Start the diagnostic at line one even though the vector index starts at zero.

**Check one more case.** In the third sample replace the second `Save` with `Check`. Keep the two different status words. The third report should now say `Accepted 2`.

Keep the shared reader for the final program. We’ll give it the lines from a real file.

[Previous lesson](../058/lesson.md) · [C++ lessons](../index.md) · [Compare the three languages](../review-reports.md) · [Next lesson](../060/lesson.md)
