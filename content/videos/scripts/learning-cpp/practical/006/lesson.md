<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/006/lesson.md

PURPOSE:
Teach Read and check a completed count with a complete local C++ example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 006 · Read and check a completed count

[Video script](script.md) · [Example file](lesson06.cpp) · [Screen](screen.svg) · [Illustration](trace.svg)

**How can I tell whether a typed number makes sense before I subtract it?**

First ask the input stream for an integer. Then check whether that integer lies between zero and the planned count. Those checks identify two different kinds of input error.

## 1. Read an integer

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

The prompt ends with a space. The extraction operator asks cin to read an integer into done. The exclamation mark tests for failure.

## 2. Save `lesson06.cpp`

Type this example in a plain text file, or save [the complete source](lesson06.cpp) under the same name. If the read succeeds, look for a count below zero or above five. Either condition makes subtraction inappropriate.

```cpp
#include <iostream>

int main()
{
    int planned = 5, done = 0;
    std::cout << "Completed? ";
    if (!(std::cin >> done)) {
        std::cout << "Enter an integer\n";
    } else if (done < 0 || done > planned) {
        std::cout << "Invalid count\n";
    } else {
        std::cout << "Remaining: " << planned - done << '\n';
    }
    return 0;
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson06.cpp -o lesson06.exe
.\lesson06.exe
```

**Ubuntu · Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson06.cpp -o lesson06
./lesson06
```

Enter `4` when prompted and press Enter. The transcript includes what you type.

![C++ editor and terminal mock-up for Read and check a completed count](screen.svg)

## 4. Check the bounds

For four, both conditions are false. Follow the final branch and read the one remaining check from the output. The example reads a numeric prefix, so it does not validate an entire line.

![Read an integer — 4. Check the bounds — 0 ≤ 4 ≤ 5. Subtract once — 5 − 4 = 1](trace.svg)

![The character 4 reaches done and the character x is still waiting in the input stream.](extraction.svg)

Trace the stream after typing 4x and pressing Enter. The integer extraction reads the leading digit. The next character cannot continue the integer, so it stays in the stream. A second read would have to deal with it. Check an entire line when trailing characters must be refused.

**Expected terminal session**

```text
Completed? 4
Remaining: 1
```

## 5. Subtract once

What happens if I type six and then try again with a word?

**Check your result.** Run the program separately for each input. Six gives Invalid count. A word such as four fails the integer read and gives Enter an integer.

**If you get stuck.** Type the number in the running terminal. A value like 4x can leave x unread after extracting four.

**Related reading** · [Compare with D](../../../learning-d/practical/014/lesson.md)

[Previous lesson](../005/lesson.md) · [All C++ demonstrations](../index.md) · [Next lesson](../007/lesson.md)
