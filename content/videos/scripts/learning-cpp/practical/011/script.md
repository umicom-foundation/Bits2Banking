<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/011/script.md

PURPOSE:
Record Keep two counts in one struct with a live C++ demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 011 · Keep two counts in one struct

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson11.cpp](lesson11.cpp). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson11.cpp -o lesson11.exe
.\lesson11.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson11.cpp -o lesson11
./lesson11
```

## 0:00–0:26 · Define the fields

*Sammy places the editor and the terminal side by side. Frame the left side of @image1.*

**Islam.** How do I make it clear that these two counts belong to one report?

**Sammy.** Define a type with a named field for each count. The definition describes what a report contains. A separate declaration creates an actual report with values we can inspect.

## 0:26–1:02 · Read the example

*Zoom to lesson11.cpp. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![C++ editor and terminal mock-up for Keep two counts in one struct](screen.svg)

```cpp
#include <iostream>
struct Report {
    int planned;
    int completed;
};

int main()
{
    Report report{8, 5};
    std::cout << report.planned - report.completed << '\n';
    return 0;
}
```

**Sammy.** Look at the capital R on Report. It names the type. The lower-case report in main names an object of that type.

**Islam.** I can read the calculation without remembering two positions in an array.

**Sammy.** The brace initialiser follows the order of the two fields. Put eight beside planned and five beside completed. These members are public by default in a struct.

## 1:02–1:43 · Initialise in order

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Define the fields — planned, completed. Initialise in order — 8 then 5. Read the difference — 3](trace.svg)

*Pointer order* · `planned, completed → 8 then 5 → 3`

**Sammy.** The dot selects one field on this particular report. Subtract the completed count from the planned count before sending the result to the output stream.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
3
```

## 1:43–2:18 · Read the difference

**Islam.** If I change the second initialiser to eight, which field changes?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** Only completed changes. Now both counts are eight, so the output is zero. Check the order whenever you add fields to this kind of initialiser.

[Practise this example](lesson.md) · [C++ recording guide](../index.md) · [Next script](../012/script.md)
