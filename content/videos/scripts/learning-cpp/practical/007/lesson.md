<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/007/lesson.md

PURPOSE:
Teach Count down with a while loop with a complete local C++ example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 007 · Count down with a while loop

[Video script](script.md) · [Example file](lesson07.cpp) · [Screen](screen.svg) · [Illustration](trace.svg)

**How does the computer know when to stop repeating an instruction?**

A while loop asks a question before every pass. We’ll keep a count of the pending checks. Each pass prints the count and records that one check has finished.

## 1. Check before entering

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Circle the comparison. At the start three is greater than zero, so control moves into the braces. Both statements inside run on each pass.

## 2. Save `lesson07.cpp`

Type this example in a plain text file, or save [the complete source](lesson07.cpp) under the same name. Two minus signs before pending subtract one. Follow the next comparison using the new value. Record the number before you subtract again.

```cpp
#include <iostream>

int main()
{
    int pending = 3;
    while (pending > 0) {
        std::cout << pending << '\n';
        --pending;
    }
    std::cout << "Complete\n";
    return 0;
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson07.cpp -o lesson07.exe
.\lesson07.exe
```

**Ubuntu · Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson07.cpp -o lesson07
./lesson07
```

![C++ editor and terminal mock-up for Count down with a while loop](screen.svg)

## 4. Print then reduce

When one drops to zero, the next comparison fails. The line after the closing brace prints Complete once.

![Check before entering — 3 > 0. Print then reduce — 3 → 2 → 1. Leave the loop — 0 > 0 is false](trace.svg)

**Expected terminal output**

```text
3
2
1
Complete
```

## 5. Leave the loop

What if there are no pending checks when I start?

**Check your result.** Set pending to zero. The first comparison fails and the only message is Complete. A while loop can run its body zero times.

**If you get stuck.** Keep the decrement inside the loop. If the numbers keep repeating, interrupt the running program with Ctrl+C and check the braces.

**Related reading** · [Compare with D](../../../learning-d/practical/017/lesson.md)

[Previous lesson](../006/lesson.md) · [All C++ demonstrations](../index.md) · [Next lesson](../008/lesson.md)
