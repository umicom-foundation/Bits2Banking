<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/060/lesson.md

PURPOSE:
  Teach the C++ exercise “Review a saved report from the terminal”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 060 · Review a saved report from the terminal

[Video script](script.md) · [review.hpp](../059/review.hpp) · [lesson60.cpp](lesson60.cpp) · [review.txt](review.txt) · [Illustration](trace.svg) · [Screen](screen.svg)

**Can I change what I see without changing the file?**

You now have enough pieces to review the report from lesson 44. We’ll read a small text file, validate every line and display the rows you request. Keep the helper from lesson 59 beside your main program.

## 1. Predict both totals

Open the [practice folder](../index.md) in your terminal and editor.

Save the input file in the folder you’ll run the program from. Use the links or copy the lines exactly. Save as plain UTF-8 without a byte order mark. Leave out line numbers. Keep the capital letters as shown. Press Enter once after the last line. Do not add a blank line.

[review.txt](review.txt)

```text
Check added
Read unchanged
Save removed
Write advanced
Changes 3
```

Keep review.txt open next to the terminal. Mark the line for Read. Our first command will ask for changes. Predict whether Read will be visible, then count the other names.

![Validate all four rows before displaying the three that changed.](trace.svg)

## 2. Connect the reader and the display loop

Stay in the same folder. Save with the .cpp extension. Compile again whenever you change the source.

Keep [review.hpp](../059/review.hpp) from lesson 59 in this folder. If you skipped that lesson, save the shared file shown here before you continue. You only need one copy.

**review.hpp** · Reused from lesson 59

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

**lesson60.cpp** · Program to run

```cpp
#include <fstream>
#include <iostream>
#include <stdexcept>
#include <string>
#include <vector>
#include "review.hpp"

enum class Mode { All, Changes };

std::vector<std::string> readLines(const std::string& path) {
    std::ifstream input(path);
    if (!input) throw std::runtime_error("Cannot open file");
    std::vector<std::string> lines;
    std::string line;
    while (std::getline(input, line)) {
        if (!line.empty() && line.back() == '\r') line.pop_back();
        lines.push_back(line);
    }
    if (input.bad() || !input.eof()) {
        throw std::runtime_error("Cannot read file");
    }
    return lines;
}

int main(int argc, char* argv[]) {
    const std::string help = "Use: all FILE or changes FILE";
    if (argc == 2 && std::string(argv[1]) == "--help") {
        std::cout << help << '\n';
        return 0;
    }
    if (argc != 3) {
        std::cerr << help << '\n';
        return 2;
    }
    std::string word = argv[1];
    Mode mode;
    if (word == "all") mode = Mode::All;
    else if (word == "changes") mode = Mode::Changes;
    else {
        std::cerr << help << '\n';
        return 2;
    }
    try {
        auto rows = review::check(readLines(argv[2]));
        std::size_t shown = 0;
        std::size_t changes = 0;
        for (const auto& row : rows) {
            bool changed = row.status != "unchanged";
            if (changed) ++changes;
            if (mode == Mode::All || changed) {
                std::cout << row.name << " " << row.status << '\n';
                ++shown;
            }
        }
        std::cout << "Shown " << shown << " of " << rows.size() << '\n';
        std::cout << "Changes " << changes << '\n';
    } catch (const std::runtime_error& error) {
        std::cerr << error.what() << '\n';
        return 1;
    }
    return 0;
}
```

**Find this line**

```cpp
auto rows = review::check(readLines(argv[2]));
```

Start inside the parentheses. `argv[2]` holds the filename. `readLines` returns the lines. `review::check` returns the verified rows. A read or validation error transfers control to `catch` before the display loop.

Follow the filename from the command to the reader. The reader checks every line, including any row we might later hide. Only when it hands the complete collection back do we decide which rows to display. Keep the displayed count separate from the number of changes.

**What if we hide the very row that has an error?**

We call the reader before entering the display loop. It checks all the rows and the summary. If it throws, the catch block prints the problem and returns one. The output loop can only start with an accepted collection. Its display condition controls what we see afterwards.

## 3. Build and run

List the files with `Get-ChildItem` in PowerShell or `ls` in Bash. Make sure you can see `review.hpp`, `lesson60.cpp`, `review.txt`. Choose one system. Enter one command at a time and stop if compilation fails.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson60.cpp -o lesson60.exe
.\lesson60.exe changes review.txt
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson60.cpp -o lesson60
./lesson60 changes review.txt
```

![C++ editor and PowerShell mock-up with the expected result for lesson60.cpp](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Check added
Save removed
Write advanced
Shown 3 of 4
Changes 3
```

Check, Save and Write appear. Read stayed the same, so this view leaves it out. We can see three of the four entries and the independent count of changes is three. The original text file still contains all four names.

## 5. Try a change

**What if I want to check the missing row myself?**

Use the same filename. Change the mode from changes to all and run again. Leave the editor alone this time.

In PowerShell run `.\lesson60.exe all review.txt`. In Bash run `./lesson60 all review.txt`.

For help, omit the filename. In PowerShell run `.\lesson60.exe --help`. In Bash run `./lesson60 --help`.

**Check your answer.** Read now appears between Check and Save. The displayed count rises to four while the number of changes stays at three. Before we finish, ask for help. You should be able to find both choices without opening the source.

![All four rows are visible. Three of them describe changes.](practice.svg)

**If you get stuck.** When a compiler cannot find `review.hpp`, check the name and location beside the cpp file. When the running program cannot open the input, check the terminal’s current folder.

### Check that a bad summary stops the display

1. In `review.txt` change just the last line to `Changes 4`. Save the file.
2. In PowerShell run `.\lesson60.exe all review.txt`. In Bash run `./lesson60 all review.txt`.
3. Immediately after the program finishes, enter `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. Expect `Summary mismatch` and status 1. No detail rows should appear.
4. Restore `Changes 3` and save. Repeat the command to check all four names.

![The report claims four changes. The program reports Summary mismatch and returns 1 before displaying any rows.](rejected.svg)

This reader keeps a small report in memory. Use the plain text format shown above. It compares names exactly, including spaces and capital letters.

You can now explain why a row is missing from a view and check whether it’s still present in the report.

[Previous lesson](../059/lesson.md) · [C++ lessons](../index.md) · [Compare the three languages](../review-reports.md) · [Continue with C++](../../../../../start/language-introductions/cpp.md) · [Next lesson](../061/lesson.md)
