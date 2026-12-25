<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/001/lesson.md

PURPOSE:
Teach Build a first C++ program with a complete local C++ example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 001 · Build a first C++ program

[Video script](script.md) · [Example file](lesson01.cpp) · [Screen](screen.svg) · [Illustration](trace.svg)

**I’ve saved the text in my editor. What turns it into something I can run?**

A source file holds the instructions you write. A compiler translates C++ and a linker combines the translated code with the library routines it needs. The g++ command handles both jobs for this program.

## 1. Save the text

First, [set up your tools](../../../../../lessons/03-native-code/learning-cpp/foundations/01-set-up-cpp.md) and reopen the terminal as shown there. [Read the parts of a C++ program](../../../../../lessons/03-native-code/learning-cpp/foundations/02-how-cpp-programs-work.md) before you type. Use a clean practice folder for these files.

Start at the include line. The iostream header declares the standard output stream. Read std followed by two colons as a way to locate cout in the standard library.

## 2. Save `lesson01.cpp`

Type this example in a plain text file, or save [the complete source](lesson01.cpp) under the same name. Find main and its braces. The program sends the quoted text to cout. Backslash n finishes the line. The semicolon ends the statement.

```cpp
#include <iostream>

int main()
{
    std::cout << "Hello from Bits2Banking.\n";
    return 0;
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson01.cpp -o lesson01.exe
.\lesson01.exe
```

**Ubuntu · Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson01.cpp -o lesson01
./lesson01
```

![C++ editor and terminal mock-up for Build a first C++ program](screen.svg)

## 4. Build a program

Run the build command first. When the prompt returns without errors, use the next command to start the new program. Returning zero from main signals normal completion.

![Save the text — lesson01.cpp. Build a program — g++. Read the line — Hello from Bits2Banking.](trace.svg)

**Expected terminal output**

```text
Hello from Bits2Banking.
```

## 5. Read the line

I changed the message and ran the program. Why am I still seeing the old words?

**Check your result.** Save the source, rebuild and run again. Only the build step produces a new executable. Try changing Hello to Welcome and check the first word in the terminal.

**If you get stuck.** A file ending in .cpp.txt is still a text document with an extra extension. Check its full name and make sure the command starts with g++.

**Related reading** · [C++ course](../../../../../lessons/03-native-code/learning-cpp/index.md)

[Set up C++](../../../../../lessons/03-native-code/learning-cpp/foundations/01-set-up-cpp.md) · [All C++ demonstrations](../index.md) · [Next lesson](../002/lesson.md)
