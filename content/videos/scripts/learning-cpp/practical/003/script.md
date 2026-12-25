<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/003/script.md

PURPOSE:
Record Update a running count with a live C++ demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 003 · Update a running count

**Cast** · Sammy (@image2) and Sara (@image5) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson03.cpp](lesson03.cpp). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson03.cpp -o lesson03.exe
.\lesson03.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson03.cpp -o lesson03
./lesson03
```

## 0:00–0:26 · Read the count

*Sammy places the editor and the terminal side by side. Frame the left side of @image1.*

**Sara.** How can I use a count I already have to record one more completed check?

**Sammy.** Read the old count, work out the next one and store it under the same name. Printing the value on both sides of that assignment makes the change visible.

## 0:26–1:02 · Read the example

*Zoom to lesson03.cpp. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![C++ editor and terminal mock-up for Update a running count](screen.svg)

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

**Sammy.** The declaration creates one integer with the value five. The first print statement reads it before anything has changed.

**Sara.** It’s the assignment between the two prints that explains the different answers.

**Sammy.** Start on the right of the assignment. Use the current value and add one. The equals sign stores that result on the left.

## 1:02–1:43 · Add one

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Read the count — 5. Add one — 5 + 1. Store the answer — 6](trace.svg)

*Pointer order* · `5 → 5 + 1 → 6`

**Sammy.** Read the variable again at the second print statement. Although both output lines in the source look identical, they run at different times.

*Return to the terminal. Hold the output in frame while Sara reads it.*

```text
5
6
```

## 1:43–2:18 · Store the answer

**Sara.** Can I write that update more briefly?

*Let viewers predict the change. Sara compares the revised example with the first run.*

**Sammy.** Replace the assignment with ++completed followed by a semicolon. As a statement on its own, it increases this integer by one. Both lines of output stay the same.

[Practise this example](lesson.md) · [C++ recording guide](../index.md) · [Next script](../004/script.md)
