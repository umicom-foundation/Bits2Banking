<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/012/script.md

PURPOSE:
Record Review every row in a report with a live C++ demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 012 · Review every row in a report

**Cast** · Sammy (@image2) and Sara (@image5) · **Rehearsal time** 2:38

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson12.cpp](lesson12.cpp). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson12.cpp -o lesson12.exe
.\lesson12.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson12.cpp -o lesson12
./lesson12
```

## 0:00–0:26 · Identify a row

*Sammy brings the editor onto the office projector. Frame the left side of @image1.*

**Sara.** If one count is impossible, can the program still show the valid rows?

**Sammy.** Let’s combine a struct, an array and a loop. We’ll check each row before subtracting. A bad count gets a message beside its own name while the next row still gets a turn.

## 0:26–1:02 · Read the example

*The screen shows a detail. Show the full file in the editor first. Zoom to lesson12.cpp. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![C++ editor and terminal mock-up for Review every row in a report](screen.svg)

```cpp
#include <iostream>
#include <string>
struct Report { std::string name; int plan; int done; };

int main()
{
    Report rows[] = {{"Read", 4, 4}, {"Write", 4, 3}};
    for (const auto& r : rows) {
        std::cout << r.name << ": ";
        if (r.done < 0 || r.done > r.plan) {
            std::cout << "invalid\n";
            continue;
        }
        std::cout << r.plan - r.done << '\n';
    }
    return 0;
}
```

**Sammy.** Each inner pair of braces supplies a name, a plan and a completed count. The outer braces collect the rows into one array.

**Sara.** I want the row name to stay beside the error.

**Sammy.** The loop uses a read-only reference to each row. Auto lets the compiler work out the type. The ampersand avoids copying the string and counts for each visit.

## 1:02–1:43 · Validate its count

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Identify a row — Read / Write. Validate its count — 0 to 4. Show remaining — 0 then 1](trace.svg)

*Close-up on @image1. Show the practice change to Read. Follow the upper branch, then point to the start of the next row.*

![The Read row has five completed out of four. It takes the warning path. Write has three completed out of four and prints one.](row-branches.svg)

*Pointer order* · `Read / Write → 0 to 4 → 0 then 1`

**Sammy.** Continue jumps to the next row after printing invalid. For the original two valid rows subtract four from four and three from four.

*Return to the terminal. Hold the output in frame while Sara reads it.*

```text
Read: 0
Write: 1
```

## 1:43–2:38 · Show remaining

**Sara.** How can I check that an error in the first row leaves the next one visible?

*Let viewers predict the change. Sara compares the revised example with the first run.*

**Sammy.** Change the completed count for Read to five. You should see Read followed by invalid and still see Write with one remaining. Try a negative count as a second check.

[Practise this example](lesson.md) · [C++ recording guide](../index.md) · [Next script](../013/script.md)
