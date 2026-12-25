<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/011/lesson.md

PURPOSE:
Teach Keep two counts in one struct with a complete local C++ example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 011 · Keep two counts in one struct

[Video script](script.md) · [Example file](lesson11.cpp) · [Screen](screen.svg) · [Illustration](trace.svg)

**How do I make it clear that these two counts belong to one report?**

Define a type with a named field for each count. The definition describes what a report contains. A separate declaration creates an actual report with values we can inspect.

## 1. Define the fields

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Look at the capital R on Report. It names the type. The lower-case report in main names an object of that type.

## 2. Save `lesson11.cpp`

Type this example in a plain text file, or save [the complete source](lesson11.cpp) under the same name. The brace initialiser follows the order of the two fields. Put eight beside planned and five beside completed. These members are public by default in a struct.

```cpp
#include <iostream>
struct Report {
    int planned;
    int completed;
};

int main()
{
    Report report{8, 5};
    std::cout << report.planned - report.completed << '\n';
    return 0;
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson11.cpp -o lesson11.exe
.\lesson11.exe
```

**Ubuntu · Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson11.cpp -o lesson11
./lesson11
```

![C++ editor and terminal mock-up for Keep two counts in one struct](screen.svg)

## 4. Initialise in order

The dot selects one field on this particular report. Subtract the completed count from the planned count before sending the result to the output stream.

![Define the fields — planned, completed. Initialise in order — 8 then 5. Read the difference — 3](trace.svg)

**Expected terminal output**

```text
3
```

## 5. Read the difference

If I change the second initialiser to eight, which field changes?

**Check your result.** Only completed changes. Now both counts are eight, so the output is zero. Check the order whenever you add fields to this kind of initialiser.

**If you get stuck.** The struct definition needs a semicolon immediately after its closing brace. Check there if the next declaration looks wrong.

**Related reading** · [Compare with D](../../../learning-d/practical/023/lesson.md)

[Previous lesson](../010/lesson.md) · [All C++ demonstrations](../index.md) · [Next lesson](../012/lesson.md)
