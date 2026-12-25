<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/008/lesson.md

PURPOSE:
Teach Number a series of checks with a complete local C++ example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 008 · Number a series of checks

[Video script](script.md) · [Example file](lesson08.cpp) · [Screen](screen.svg) · [Illustration](trace.svg)

**Where do I put the starting value, the last check and the increment in a for loop?**

A for loop brings those three decisions together. We want labels starting at one and ending at three. Read the header slowly before you look at the print statement.

## 1. Start once

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

The first part creates step and sets it to one once. The middle part runs before every visit to the body, including the first.

## 2. Save `lesson08.cpp`

Type this example in a plain text file, or save [the complete source](lesson08.cpp) under the same name. Print the label and the current step. Only then does the increment run. Draw an arrow from the increment back to the comparison.

```cpp
#include <iostream>

int main()
{
    for (int step = 1; step <= 3; ++step) {
        std::cout << "Check " << step << '\n';
    }
    return 0;
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson08.cpp -o lesson08.exe
.\lesson08.exe
```

**Ubuntu · Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson08.cpp -o lesson08
./lesson08
```

![C++ editor and terminal mock-up for Number a series of checks](screen.svg)

## 4. Accept three

After Check 3 the variable reaches four. The comparison fails and execution moves past the closing brace.

![Start once — step = 1. Accept three — 3 ≤ 3. Stop at four — 4 > 3](trace.svg)

**Expected terminal output**

```text
Check 1
Check 2
Check 3
```

## 5. Stop at four

If I use less than three instead, which line goes missing?

**Check your result.** Check 3 disappears. One and two are below three. The original less-than-or-equal comparison included the last number.

**If you get stuck.** Avoid an extra semicolon immediately after the closing parenthesis. It would make the loop body empty.

**Related reading** · [Compare with D](../../../learning-d/practical/018/lesson.md)

[Previous lesson](../007/lesson.md) · [All C++ demonstrations](../index.md) · [Next lesson](../009/lesson.md)
