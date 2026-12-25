<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/003/lesson.md

PURPOSE:
Teach Update a running count with a complete local C++ example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 003 · Update a running count

[Video script](script.md) · [Example file](lesson03.cpp) · [Screen](screen.svg) · [Illustration](trace.svg)

**How can I use a count I already have to record one more completed check?**

Read the old count, work out the next one and store it under the same name. Printing the value on both sides of that assignment makes the change visible.

## 1. Read the count

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

The declaration creates one integer with the value five. The first print statement reads it before anything has changed.

## 2. Save `lesson03.cpp`

Type this example in a plain text file, or save [the complete source](lesson03.cpp) under the same name. Start on the right of the assignment. Use the current value and add one. The equals sign stores that result on the left.

```cpp
#include <iostream>

int main()
{
    int completed = 5;
    std::cout << completed << '\n';
    completed = completed + 1;
    std::cout << completed << '\n';
    return 0;
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson03.cpp -o lesson03.exe
.\lesson03.exe
```

**Ubuntu · Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson03.cpp -o lesson03
./lesson03
```

![C++ editor and terminal mock-up for Update a running count](screen.svg)

## 4. Add one

Read the variable again at the second print statement. Although both output lines in the source look identical, they run at different times.

![Read the count — 5. Add one — 5 + 1. Store the answer — 6](trace.svg)

**Expected terminal output**

```text
5
6
```

## 5. Store the answer

Can I write that update more briefly?

**Check your result.** Replace the assignment with ++completed followed by a semicolon. As a statement on its own, it increases this integer by one. Both lines of output stay the same.

**If you get stuck.** Write int only on the declaration. Declaring completed again in the same block is an error.

**Related reading** · [Compare with D](../../../learning-d/practical/006/lesson.md)

[Previous lesson](../002/lesson.md) · [All C++ demonstrations](../index.md) · [Next lesson](../004/lesson.md)
