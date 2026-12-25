<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/005/lesson.md

PURPOSE:
Teach Check the exact boundary with a complete local C++ example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 005 · Check the exact boundary

[Video script](script.md) · [Example file](lesson05.cpp) · [Screen](screen.svg) · [Illustration](trace.svg)

**If five checks were planned and all five finished, which comparison should be true?**

We can ask three different questions with the same two numbers. Read the comparison symbols before running anything. The case where the numbers are equal helps separate their meanings.

## 1. More than five

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

The boolalpha setting prints Boolean answers as words. Parentheses keep each comparison together as the value we send to the stream.

## 2. Save `lesson05.cpp`

Type this example in a plain text file, or save [the complete source](lesson05.cpp) under the same name. Greater than leaves equality out. Greater than or equal includes it. Two equals signs ask whether the numbers match exactly.

```cpp
#include <iostream>

int main()
{
    int planned = 5, done = 5;
    std::cout << std::boolalpha;
    std::cout << (done > planned) << '\n';
    std::cout << (done >= planned) << '\n';
    std::cout << (done == planned) << '\n';
    return 0;
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson05.cpp -o lesson05.exe
.\lesson05.exe
```

**Ubuntu · Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson05.cpp -o lesson05
./lesson05
```

![C++ editor and terminal mock-up for Check the exact boundary](screen.svg)

## 4. At least five

Match one output line to each question. Only the last comparison rules out both too few and too many.

![More than five — false. At least five — true. Exactly five — true](trace.svg)

**Expected terminal output**

```text
false
true
true
```

## 5. Exactly five

How would the answers change if done were six?

**Check your result.** The lines would read true, true and false. Reaching at least the target is different from recording the exact number planned.

**If you get stuck.** Use two equals signs for the comparison. A single equals sign would assign a new value to done.

**Related reading** · [Compare with D](../../../learning-d/practical/012/lesson.md)

[Previous lesson](../004/lesson.md) · [All C++ demonstrations](../index.md) · [Next lesson](../006/lesson.md)
