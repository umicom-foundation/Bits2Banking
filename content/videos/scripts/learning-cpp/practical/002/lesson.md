<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/002/lesson.md

PURPOSE:
Teach Name a whole number with a complete local C++ example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 002 · Name a whole number

[Video script](script.md) · [Example file](lesson02.cpp) · [Screen](screen.svg) · [Illustration](trace.svg)

**How do I put the current number of pending checks after a label?**

Separate the words that stay the same from the number that may change. A variable gives the number a name. We can use that name whenever the program needs its current value.

## 1. Choose a type

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Read int as a type for whole numbers. The name pending comes next. Initialising it to three means it has a known value from the start.

## 2. Save `lesson02.cpp`

Type this example in a plain text file, or save [the complete source](lesson02.cpp) under the same name. Follow the pairs of angle brackets from left to right. Send the label, then the number, then a newline to the same output stream.

```cpp
#include <iostream>

int main()
{
    int pending = 3;
    std::cout << "Pending checks: " << pending << '\n';
    return 0;
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson02.cpp -o lesson02.exe
.\lesson02.exe
```

**Ubuntu · Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson02.cpp -o lesson02
./lesson02
```

![C++ editor and terminal mock-up for Name a whole number](screen.svg)

## 4. Give it a value

The space belongs inside the closing quotation mark. It separates the label from the first digit. Only the label and the newline are quoted.

![Choose a type — int. Give it a value — pending = 3. Display the count — Pending checks: 3](trace.svg)

**Expected terminal output**

```text
Pending checks: 3
```

## 5. Display the count

If I change the initial value to twelve, which part of the output changes?

**Check your result.** Only the number changes. The output stream converts the current integer into two visible digits for you.

**If you get stuck.** If the screen says pending, remove the quotation marks around the variable name. Leave the label in quotes.

**Related reading** · [Compare with D](../../../learning-d/practical/004/lesson.md)

[Previous lesson](../001/lesson.md) · [All C++ demonstrations](../index.md) · [Next lesson](../003/lesson.md)
