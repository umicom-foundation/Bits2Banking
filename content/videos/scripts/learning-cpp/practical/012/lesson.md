<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/012/lesson.md

PURPOSE:
Teach Review every row in a report with a complete local C++ example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 012 · Review every row in a report

[Video script](script.md) · [Example file](lesson12.cpp) · [Screen](screen.svg) · [Illustration](trace.svg)

**If one count is impossible, can the program still show the valid rows?**

Let’s combine a struct, an array and a loop. We’ll check each row before subtracting. A bad count gets a message beside its own name while the next row still gets a turn.

## 1. Identify a row

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Each inner pair of braces supplies a name, a plan and a completed count. The outer braces collect the rows into one array.

## 2. Save `lesson12.cpp`

Type this example in a plain text file, or save [the complete source](lesson12.cpp) under the same name. The loop uses a read-only reference to each row. Auto lets the compiler work out the type. The ampersand avoids copying the string and counts for each visit.

```cpp
#include <iostream>
#include <string>
struct Report { std::string name; int plan; int done; };

int main()
{
    Report rows[] = {{"Read", 4, 4}, {"Write", 4, 3}};
    for (const auto& r : rows) {
        std::cout << r.name << ": ";
        if (r.done < 0 || r.done > r.plan) {
            std::cout << "invalid\n";
            continue;
        }
        std::cout << r.plan - r.done << '\n';
    }
    return 0;
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson12.cpp -o lesson12.exe
.\lesson12.exe
```

**Ubuntu · Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson12.cpp -o lesson12
./lesson12
```

![C++ editor and terminal mock-up for Review every row in a report](screen.svg)

## 4. Validate its count

Continue jumps to the next row after printing invalid. For the original two valid rows subtract four from four and three from four.

![Identify a row — Read / Write. Validate its count — 0 to 4. Show remaining — 0 then 1](trace.svg)

![The Read row has five completed out of four. It takes the warning path. Write has three completed out of four and prints one.](row-branches.svg)

Run the change proposed in the exercise. The subtraction is unreachable for Read. After continue, the next iteration supplies Write, so the second subtraction still runs.

**Expected terminal output**

```text
Read: 0
Write: 1
```

## 5. Show remaining

How can I check that an error in the first row leaves the next one visible?

**Check your result.** Change the completed count for Read to five. You should see Read followed by invalid and still see Write with one remaining. Try a negative count as a second check.

**If you get stuck.** Keep the newline in both output branches. Otherwise the next label can appear on the same line.

**Related reading** · [Compare with D](../../../learning-d/practical/024/lesson.md)

[Previous lesson](../011/lesson.md) · [All C++ demonstrations](../index.md) · [Continue the course](../../../../../lessons/03-native-code/learning-cpp/index.md) · [Next lesson](../013/lesson.md)
