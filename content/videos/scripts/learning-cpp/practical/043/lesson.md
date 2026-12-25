<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/043/lesson.md

PURPOSE:
  Teach the C++ exercise “Share the comparison rule”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 043 · Share the comparison rule

[Video script](script.md) · [changes.hpp](changes.hpp) · [lesson43.cpp](lesson43.cpp) · [Illustration](trace.svg) · [Screen](screen.svg)

**How can two programs use one copy of the rule?**

The comparison from [lesson 39](../039/lesson.md) knows nothing about filenames. That makes it a good candidate to reuse. Put the count type and decision in one file and the demonstration in another.

## 1. One rule in its own file

In the editor open two tabs. In the first tab find the count type and the four possible labels. In the second tab look for the call that hands two versions to the rule.

![The small caller supplies two pairs. The shared code returns advanced.](trace.svg)

## 2. Share a C++ header

Open your [practice folder](../index.md) for C++17. Save with the .cpp extension. Compile again whenever you change the source.

Save the shared file first. Then save the shorter caller in the same folder.

**changes.hpp** · Shared comparison rule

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

**lesson43.cpp** · Program to run

```cpp
#include <iostream>
#include "changes.hpp"

int main() {
    Counts before{4, 3};
    Counts after{4, 4};
    std::cout << classify(before, after) << '\n';
    return 0;
}
```

Save both files in the same practice folder. Start with four planned and three completed. Keep the plan fixed and move the completed count up to four. Follow that pair across to the shared function and bring the returned word back to the display.

### Read the two files together

1. Open `changes.hpp`. Each preprocessor line beginning with `#` acts before compilation. The first two lines work with the last `#endif` to guard this header against repeated inclusion.
2. Find `Counts` and `classify`. They form the part that the next program can reuse. A header containing a definition should include the headers it needs, which is why `<string>` is here.
3. Open `lesson43.cpp`. Read the two `#include` lines. The first provides the output stream, and the quoted filename brings in the local definitions. Start reading the executable statements at `main`.

**Do we compile the header separately?**

This header supplies the type and an inline function definition. The preprocessor includes them where we request the file. The guard prevents a second inclusion in one translation unit. Inline allows identical definitions from the header in separate translation units. It doesn’t require the compiler to remove the call.

## 3. Build and run

List the files with `Get-ChildItem` in PowerShell or `ls` in Bash. Make sure you can see `changes.hpp`, `lesson43.cpp`. Choose one system. Enter one command at a time and stop if compilation fails.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson43.cpp -o lesson43.exe
.\lesson43.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson43.cpp -o lesson43
./lesson43
```

![C++ editor and PowerShell mock-up with the expected result for lesson43.cpp](screen.svg)

The illustration shows the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
advanced
```

We see advanced once. The shared code describes how to compare two valid count pairs. The small program supplies the values and decides when to print. That separation lets us try different inputs without changing a single decision.

## 5. Try a change

**Can I make it print replanned without changing the shared file?**

In the small program alone, change the later plan from 4 to 6. Leave the completed count at 4. Save and run again.

**In your editor** · Set `Counts after{6, 4};` in `lesson43.cpp`. Compile the cpp file alone again.

**Check your answer.** The plan comparison now wins. We get replanned from the same function. If you edited the shared decisions to produce that answer, undo that change and adjust the input in the small program instead.

**If you get stuck.** Use double quotes around the local header name. Check that your editor saved `changes.hpp` without a hidden text extension.

Keep the shared file in this folder. The next program will use it to compare two complete reports.

[Previous lesson](../042/lesson.md) · [C++ lessons](../index.md) · [Compare the three languages](../compare-snapshots.md) · [Next lesson](../044/lesson.md)
