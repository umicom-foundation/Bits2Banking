<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/060/script.md

PURPOSE:
  Demonstrate the C++ exercise “Review a saved report from the terminal”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 060 · Review a saved report from the terminal

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:48 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [review.hpp](../059/review.hpp) · [lesson60.cpp](lesson60.cpp) · [review.txt](review.txt). Use the original input and keep the lesson 59 helper beside the caller.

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

## 0:00–0:29 · Predict both totals

*At the office workstation, Islam points to @image1. Open the small report on the left. Keep both terminal runs visible on the right as you switch the view.*

**Islam.** Can you show me just the names that changed, without editing the file or rebuilding the program every time?

**Sammy.** Yes. We’ll use the two words we chose at the beginning of this section. The first selects a view. The second names the report. We’ll read the complete file and check it before deciding what goes on the screen.

## 0:29–1:16 · Follow the values

*Show the illustration full screen. Keep review.txt open next to the terminal. Mark the line for Read. Our first command will ask for changes. Predict whether Read will be visible, then count the other names.*

![Validate all four rows before displaying the three that changed.](trace.svg)

**Sammy.** Follow the filename from the command to the reader. The reader checks every line, including any row we might later hide. Only when it hands the complete collection back do we decide which rows to display. Keep the displayed count separate from the number of changes.

**Islam.** Why bother checking a row I didn’t ask to see?

**Sammy.** Imagine the word unchanged was mistyped. We might count it as a change. Let’s check the whole report before we trust either number.

## 1:16–2:40 · Connect the reader and the display loop

**Islam.** What if we hide the very row that has an error?

**Sammy.** We call the reader before entering the display loop. It checks all the rows and the summary. If it throws, the catch block prints the problem and returns one. The output loop can only start with an accepted collection. Its display condition controls what we see afterwards.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```cpp
auto rows = review::check(readLines(argv[2]));
```

![C++ editor and PowerShell mock-up with the expected result for lesson60.cpp](screen.svg)

```text
Check added
Save removed
Write advanced
Shown 3 of 4
Changes 3
```

**Sammy.** Check, Save and Write appear. Read stayed the same, so this view leaves it out. We can see three of the four entries and the independent count of changes is three. The original text file still contains all four names.

## 2:40–3:48 · Try the change

**Islam.** What if I want to check the missing row myself?

**Sammy.** Use the same filename. Change the mode from changes to all and run again. Leave the editor alone this time.

*Give the viewer time to predict the result. Hold the practice screen on the matching run.*

In PowerShell run `.\lesson60.exe all review.txt`. In Bash run `./lesson60 all review.txt`.

For help, omit the filename. In PowerShell run `.\lesson60.exe --help`. In Bash run `./lesson60 --help`.

![All four rows are visible. Three of them describe changes.](practice.svg)

**Sammy.** Read now appears between Check and Save. The displayed count rises to four while the number of changes stays at three. Before we finish, ask for help. You should be able to find both choices without opening the source. You can now explain why a row is missing from a view and check whether it’s still present in the report.

*For the final close-up, change only the last line to `Changes 4`. Save, run `.\lesson60.exe all review.txt` and check `$LASTEXITCODE` in PowerShell. Show @image1, then restore `Changes 3` and save the file.*

![The report claims four changes. The program reports Summary mismatch and returns 1 before displaying any rows.](rejected.svg)

**Sammy.** Look at what’s missing. There are no rows on screen. We stopped before showing anything because the last line claimed four changes when we found three.

## Source for the recording

Use these files for the close-ups. Keep review.txt open.

Save the input file in the folder you’ll run the program from. Use the links or copy the lines exactly. Save as plain UTF-8 without a byte order mark. Leave out line numbers. Keep the capital letters as shown. Press Enter once after the last line. Do not add a blank line.

[review.txt](review.txt)

```text
Check added
Read unchanged
Save removed
Write advanced
Changes 3
```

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

[Practise this example](lesson.md) · [Previous script](../059/script.md) · [Recording guide](../index.md) · [Next script](../061/script.md)
