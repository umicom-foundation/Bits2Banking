<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/009/lesson.md

PURPOSE:
Teach Total three measurements with a complete local C++ example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 009 · Total three measurements

[Video script](script.md) · [Example file](lesson09.cpp) · [Screen](screen.svg) · [Illustration](trace.svg)

**How can I add every time in a list without having to remember the last position?**

Use a range-based for loop. It visits the elements of an array in order. A separate integer holds the total so far, in milliseconds.

## 1. Read twelve

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

The braces after times supply three values. The compiler can work out the number of elements from the initialiser. Start the total at zero.

## 2. Save `lesson09.cpp`

Type this example in a plain text file, or save [the complete source](lesson09.cpp) under the same name. Read the loop header as for each integer ms in times. The value of ms comes from the next element. Adding it to total keeps earlier measurements in the sum.

```cpp
#include <iostream>

int main()
{
    int times[] = {12, 18, 15};
    int total = 0;
    for (int ms : times) {
        total += ms;
    }
    std::cout << "Total ms: " << total << '\n';
    return 0;
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson09.cpp -o lesson09.exe
.\lesson09.exe
```

**Ubuntu · Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson09.cpp -o lesson09
./lesson09
```

![C++ editor and terminal mock-up for Total three measurements](screen.svg)

## 4. Read eighteen

Write twelve, thirty and forty-five down the page. Only the last total appears because the print statement follows the loop.

![Read twelve — 0 + 12 = 12. Read eighteen — 12 + 18 = 30. Read fifteen — 30 + 15 = 45](trace.svg)

**Expected terminal output**

```text
Total ms: 45
```

## 5. Read fifteen

Do I have to edit the loop if I add a five-millisecond measurement?

**Check your result.** Append five inside the initialiser. The range now has four elements and the total becomes fifty. The loop still visits each element once.

**If you get stuck.** If the result is just fifteen, look for an assignment that replaces total instead of adding to it.

**Related reading** · [Compare with D](../../../learning-d/practical/019/lesson.md)

[Previous lesson](../008/lesson.md) · [All C++ demonstrations](../index.md) · [Next lesson](../010/lesson.md)
