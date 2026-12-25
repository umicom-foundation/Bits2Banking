<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/001/script.md

PURPOSE:
Record Build a first C++ program with a live C++ demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 001 · Build a first C++ program

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson01.cpp](lesson01.cpp). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson01.cpp -o lesson01.exe
.\lesson01.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson01.cpp -o lesson01
./lesson01
```

## 0:00–0:26 · Save the text

*At the workstation, Islam points to the file in the editor. Frame the left side of @image1.*

**Islam.** I’ve saved the text in my editor. What turns it into something I can run?

**Sammy.** A source file holds the instructions you write. A compiler translates C++ and a linker combines the translated code with the library routines it needs. The g++ command handles both jobs for this program.

## 0:26–1:02 · Read the example

*Zoom to lesson01.cpp. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![C++ editor and terminal mock-up for Build a first C++ program](screen.svg)

```cpp
#include <iostream>

int main()
{
    std::cout << "Hello from Bits2Banking.\n";
    return 0;
}
```

**Sammy.** Start at the include line. The iostream header declares the standard output stream. Read std followed by two colons as a way to locate cout in the standard library.

**Islam.** So the two commands have different jobs.

**Sammy.** Find main and its braces. The program sends the quoted text to cout. Backslash n finishes the line. The semicolon ends the statement.

## 1:02–1:43 · Build a program

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Save the text — lesson01.cpp. Build a program — g++. Read the line — Hello from Bits2Banking.](trace.svg)

*Pointer order* · `lesson01.cpp → g++ → Hello from Bits2Banking.`

**Sammy.** Run the build command first. When the prompt returns without errors, use the next command to start the new program. Returning zero from main signals normal completion.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
Hello from Bits2Banking.
```

## 1:43–2:18 · Read the line

**Islam.** I changed the message and ran the program. Why am I still seeing the old words?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** Save the source, rebuild and run again. Only the build step produces a new executable. Try changing Hello to Welcome and check the first word in the terminal.

[Practise this example](lesson.md) · [C++ recording guide](../index.md) · [Next script](../002/script.md)
