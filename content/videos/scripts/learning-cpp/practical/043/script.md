<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/043/script.md

PURPOSE:
  Demonstrate the C++ exercise “Share the comparison rule”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 043 · Share the comparison rule

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:48 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg)

**Prepare** · [Lesson](lesson.md) · [changes.hpp](changes.hpp) · [lesson43.cpp](lesson43.cpp). Open the shared file and the caller in separate tabs.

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

## 0:00–0:29 · One rule in its own file

*At the office workstation, Sara points to @image1. Show the tab names before showing the code. Point to the call, switch to the rule and come back with the result.*

**Sara.** I’ve got the comparison working in my test. Do I have to type the same decisions again in the actual program?

**Sammy.** Let’s give the rule one home. One file will hold the two counts and the function that compares them. A smaller file will supply the two versions and display the answer. We’ll use that same rule when we open the two reports.

## 0:29–1:16 · Follow the values

*Show the illustration full screen. In the editor open two tabs. In the first tab find the count type and the four possible labels. In the second tab look for the call that hands two versions to the rule.*

![The small caller supplies two pairs. The shared code returns advanced.](trace.svg)

**Sammy.** Save both files in the same practice folder. Start with four planned and three completed. Keep the plan fixed and move the completed count up to four. Follow that pair across to the shared function and bring the returned word back to the display.

## 1:16–2:40 · Share a C++ header

**Sara.** Do we compile the header separately?

**Sammy.** This header supplies the type and an inline function definition. The preprocessor includes them where we request the file. The guard prevents a second inclusion in one translation unit. Inline allows identical definitions from the header in separate translation units. It doesn’t require the compiler to remove the call.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```cpp
#include "changes.hpp"
```

![C++ editor and PowerShell mock-up with the expected result for lesson43.cpp](screen.svg)

```text
advanced
```

**Sammy.** We see advanced once. The shared code describes how to compare two valid count pairs. The small program supplies the values and decides when to print. That separation lets us try different inputs without changing a single decision.

## 2:40–3:48 · Try the change

**Sara.** Can I make it print replanned without changing the shared file?

**Sammy.** In the small program alone, change the later plan from 4 to 6. Leave the completed count at 4. Save and run again.

*Wait for an answer. Set `Counts after{6, 4};` in `lesson43.cpp`. Compile the cpp file alone again.*

**Sammy.** The plan comparison now wins. We get replanned from the same function. If you edited the shared decisions to produce that answer, undo that change and adjust the input in the small program instead. Keep the shared file in this folder. The next program will use it to compare two complete reports.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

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

[Practise this example](lesson.md) · [Previous script](../042/script.md) · [Recording guide](../index.md) · [Next script](../044/script.md)
