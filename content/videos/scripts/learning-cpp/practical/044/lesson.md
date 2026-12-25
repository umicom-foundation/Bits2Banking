<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/044/lesson.md

PURPOSE:
  Teach the C++ exercise “Compare two complete reports”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 044 · Compare two complete reports

[Video script](script.md) · [changes.hpp](../043/changes.hpp) · [lesson44.cpp](lesson44.cpp) · [before.txt](before.txt) · [after.txt](after.txt) · [Illustration](trace.svg) · [Screen](screen.svg)

**Can two files have the same number of rows and still describe different results?**

Bring together the [union of names](../037/lesson.md), the [checked reader](../042/lesson.md) and the [shared rule](../043/lesson.md). A name on only one side means added or removed. For the others, compare the two pairs of counts. Count every result except unchanged.

## 1. From two files to one comparison

Save both input files in the folder you’ll run the program from. Use the links or copy the lines exactly. Save as plain UTF-8 without a byte order mark. Leave out line numbers. Use the sample names with their original capital letters.

[before.txt](before.txt)

```text
Read|4|4
Write|4|3
Save|4|2
```

[after.txt](after.txt)

```text
Write|4|4
Check|4|2
Read|4|4
```

Open before.txt on the left and after.txt on the right. List each different name once. Put a tick beside a name in each file that contains it. Only compare counts when you have two ticks.

![Two reports of three rows contain four different names and three changes.](trace.svg)

## 2. Compare maps with a shared header

Open your [practice folder](../index.md) for C++17. Save with the .cpp extension. Compile again whenever you change the source.

Keep [changes.hpp](../043/changes.hpp) from lesson 43 in this folder. If you skipped that lesson, save the shared file shown here before you continue. You only need one copy.

**changes.hpp** · Reused from lesson 43

```cpp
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
```

**lesson44.cpp** · Program to run

```cpp
#include <iostream>
#include <sstream>
#include <stdexcept>
#include <string>
#include <fstream>
#include <map>
#include <set>
#include "changes.hpp"

int number(const std::string& field) {
    if (field.empty() || field.size() > 3) return -1;
    int value = 0;
    for (char digit : field) {
        if (digit < '0' || digit > '9') return -1;
        value = value * 10 + (digit - '0');
    }
    return value;
}

struct Row {
    std::string name;
    Counts counts;
};

Row parse(const std::string& line) {
    std::istringstream input(line);
    std::string name, plan, done;
    if (!std::getline(input, name, '|') || name.empty()
        || !std::getline(input, plan, '|')
        || !std::getline(input, done, '|') || !input.eof()) {
        throw std::invalid_argument("invalid row");
    }
    int p = number(plan);
    int d = number(done);
    if (p < 0 || d < 0 || d > p) {
        throw std::invalid_argument("invalid row");
    }
    return {name, {p, d}};
}

using Report = std::map<std::string, Counts>;

Report load(const std::string& path) {
    std::ifstream input(path);
    if (!input) throw std::runtime_error("Cannot open " + path);
    Report rows;
    std::string line;
    int position = 0;
    while (std::getline(input, line)) {
        ++position;
        if (!line.empty() && line.back() == '\r') line.pop_back();
        try {
            Row row = parse(line);
            if (!rows.insert({row.name, row.counts}).second) {
                throw std::invalid_argument("duplicate");
            }
        } catch (const std::invalid_argument& error) {
            throw std::runtime_error(path + " line "
                + std::to_string(position) + " " + error.what());
        }
    }
    if (input.bad() || !input.eof()) {
        throw std::runtime_error("Cannot read " + path);
    }
    return rows;
}

int main() {
    try {
        auto before = load("before.txt");
        auto after = load("after.txt");
        std::set<std::string> names;
        for (const auto& item : before) names.insert(item.first);
        for (const auto& item : after) names.insert(item.first);

        int changes = 0;
        for (const auto& name : names) {
            std::string status;
            if (!before.count(name)) status = "added";
            else if (!after.count(name)) status = "removed";
            else status = classify(before.at(name), after.at(name));
            if (status != "unchanged") ++changes;
            std::cout << name << " " << status << '\n';
        }
        std::cout << "Changes " << changes << '\n';
    } catch (const std::runtime_error& error) {
        std::cerr << error.what() << '\n';
        return 1;
    }
    return 0;
}
```

Load both files first. Follow Check through the added branch and Save through the removed branch. For Read and Write, use the comparison we saved in the previous lesson. Count every label except unchanged.

### Read the program in four passes

1. In `lesson44.cpp`, find `main` near the bottom. Read down to the two calls to `load`. If either fails, execution goes straight to the error handler. The earlier call’s data cannot become a partial list of changes.
2. The two short loops copy only `item.first`, the key, into `names`. Mark each name when you first see it. A repeated insertion into the set leaves its size unchanged.
3. Follow Write through both membership tests. The name exists twice, once in each map, so both `at` calls are valid. The header supplies `classify`, which receives the two count pairs.
4. Find the increment of `changes`. Read reaches the display line without reaching the increment. That accounts for the difference between the four labels and the final count of three.

**What keeps at from throwing when a name occurs on just one side?**

The two membership checks handle those names before the last branch. Only the remaining names can reach both calls to at. The shared header supplies the rule for a matched pair. We compare the resulting string with unchanged before increasing the total.

## 3. Build and run

List the files with `Get-ChildItem` in PowerShell or `ls` in Bash. Make sure you can see `changes.hpp`, `lesson44.cpp`, `before.txt`, `after.txt`. Choose one system. Enter one command at a time and stop if compilation fails.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson44.cpp -o lesson44.exe
.\lesson44.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson44.cpp -o lesson44
./lesson44
```

![C++ editor and PowerShell mock-up with the expected result for lesson44.cpp](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Check added
Read unchanged
Save removed
Write advanced
Changes 3
```

Read stayed at four. Write advanced from three to four. Check was added and Save was removed. Four names appear on the screen, with three changes. Read appears because we want to show that we examined it as well.

## 5. Try a change

**Suppose Save was missing from the second file by mistake. How can we check what that changes?**

Add Save|4|2 as the fourth line of after.txt. Keep the first file exactly as it was. Run again and compare the line for Save with the summary.

**In your editor** · Append `Save|4|2` to `after.txt` on its own line. Run the existing program again.

**Check your answer.** Save now has the same figures in both versions. It moves from removed to unchanged and the count falls to two. The remaining changes are the addition of Check and the extra completed check for Write. Moving the rows alone won’t affect those answers.

![Save now appears in both files with the same counts.](practice.svg)

**If you get stuck.** If only an error appears, check both filenames and the first reported row. Nothing should be printed from the comparison loop until both calls to `load` finish.

**One last check.** Restore both original files. In the second file change the last line to `Write|4|4`. You should see `after.txt line 3 duplicate` alone. If the program prints any change labels, find the first output statement and move it below both successful reads. Restore the input afterwards.

![The second report repeats Write on line 3. The program shows the error without publishing any result.](rejected.svg)

**Extra practice.** Move Write to the bottom of the newer file. Can you explain why the result stays the same?

[Previous lesson](../043/lesson.md) · [C++ lessons](../index.md) · [Compare the three languages](../compare-snapshots.md) · [Continue with C++](../../../../../start/language-introductions/cpp.md) · [Next lesson](../045/lesson.md)
