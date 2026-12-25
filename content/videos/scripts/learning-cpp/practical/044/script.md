<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/044/script.md

PURPOSE:
  Demonstrate the C++ exercise “Compare two complete reports”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 044 · Compare two complete reports

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:48 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [changes.hpp](../043/changes.hpp) · [lesson44.cpp](lesson44.cpp) · [before.txt](before.txt) · [after.txt](after.txt). Use the original reports and keep the lesson 43 helper beside the caller.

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

## 0:00–0:29 · From two files to one comparison

*At the office workstation, Islam points to @image1. Keep both filenames in view. Draw a tick beside each match and reveal the total only after identifying all four names.*

**Islam.** Three rows in the first file and three in the second. Shouldn’t that mean nothing has changed?

**Sammy.** Let’s check the names before we count changes. Write moved up the page. Check appeared for the first time. Save disappeared. Both files still have three lines. That’s why looking at the size alone can be misleading.

## 0:29–1:16 · Follow the values

*Show the illustration full screen. Open before.txt on the left and after.txt on the right. List each different name once. Put a tick beside a name in each file that contains it. Only compare counts when you have two ticks.*

![Two reports of three rows contain four different names and three changes.](trace.svg)

**Sammy.** Load both files first. Follow Check through the added branch and Save through the removed branch. For Read and Write, use the comparison we saved in the previous lesson. Count every label except unchanged.

## 1:16–2:40 · Compare maps with a shared header

**Islam.** What keeps at from throwing when a name occurs on just one side?

**Sammy.** The two membership checks handle those names before the last branch. Only the remaining names can reach both calls to at. The shared header supplies the rule for a matched pair. We compare the resulting string with unchanged before increasing the total.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```cpp
else status = classify(before.at(name), after.at(name));
```

![C++ editor and PowerShell mock-up with the expected result for lesson44.cpp](screen.svg)

```text
Check added
Read unchanged
Save removed
Write advanced
Changes 3
```

**Sammy.** Read stayed at four. Write advanced from three to four. Check was added and Save was removed. Four names appear on the screen, with three changes. Read appears because we want to show that we examined it as well.

## 2:40–3:48 · Try the change

**Islam.** Suppose Save was missing from the second file by mistake. How can we check what that changes?

**Sammy.** Add Save|4|2 as the fourth line of after.txt. Keep the first file exactly as it was. Run again and compare the line for Save with the summary.

*Wait for an answer. Append `Save|4|2` to `after.txt` on its own line. Run the existing program again.*

![Save now appears in both files with the same counts.](practice.svg)

**Sammy.** Save now has the same figures in both versions. It moves from removed to unchanged and the count falls to two. The remaining changes are the addition of Check and the extra completed check for Write. Moving the rows alone won’t affect those answers. Restore the original files. Move Write to the bottom of the newer file. Can you explain why the result stays the same?

## Alternative ending for the same time slot

*Use this take instead of the change to Save. Allow time to correct the line and show the original result again.*

*Start with the two original files. Replace the final line of after.txt with `Write|4|4` and switch @image1 to the error. Leave the result area visible so the viewer can check that no summary appeared.*

**Islam.** Could a mistake on the very last line change what we say about the first two?

**Sammy.** Let’s try it. We already have Write on line one. Put Write in place of Read on line three. Both lines make sense on their own, but the report now gives us two entries for Write. Look at the message. We know which file and which line need our attention. We can fix that before we say anything about missing names.

![The second report repeats Write on line 3. The program shows the error without publishing any result.](rejected.svg)

## Source for the recording

Use these files for the close-ups. Keep both inputs open.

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

[Practise this example](lesson.md) · [Previous script](../043/script.md) · [Recording guide](../index.md) · [Next script](../045/script.md)
