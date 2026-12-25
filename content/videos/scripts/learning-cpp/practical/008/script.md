<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/008/script.md

PURPOSE:
Record Number a series of checks with a live C++ demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 008 · Number a series of checks

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson08.cpp](lesson08.cpp). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson08.cpp -o lesson08.exe
.\lesson08.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson08.cpp -o lesson08
./lesson08
```

## 0:00–0:26 · Start once

*Sammy brings the editor onto the office projector. Frame the left side of @image1.*

**Islam.** Where do I put the starting value, the last check and the increment in a for loop?

**Sammy.** A for loop brings those three decisions together. We want labels starting at one and ending at three. Read the header slowly before you look at the print statement.

## 0:26–1:02 · Read the example

*Zoom to lesson08.cpp. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![C++ editor and terminal mock-up for Number a series of checks](screen.svg)

```cpp
#include <iostream>

int main()
{
    for (int step = 1; step <= 3; ++step) {
        std::cout << "Check " << step << '\n';
    }
    return 0;
}
```

**Sammy.** The first part creates step and sets it to one once. The middle part runs before every visit to the body, including the first.

**Islam.** I was reading the increment as if it happened before the first print.

**Sammy.** Print the label and the current step. Only then does the increment run. Draw an arrow from the increment back to the comparison.

## 1:02–1:43 · Accept three

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Start once — step = 1. Accept three — 3 ≤ 3. Stop at four — 4 > 3](trace.svg)

*Pointer order* · `step = 1 → 3 ≤ 3 → 4 > 3`

**Sammy.** After Check 3 the variable reaches four. The comparison fails and execution moves past the closing brace.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
Check 1
Check 2
Check 3
```

## 1:43–2:18 · Stop at four

**Islam.** If I use less than three instead, which line goes missing?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** Check 3 disappears. One and two are below three. The original less-than-or-equal comparison included the last number.

[Practise this example](lesson.md) · [C++ recording guide](../index.md) · [Next script](../009/script.md)
