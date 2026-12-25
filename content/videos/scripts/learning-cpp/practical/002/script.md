<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/002/script.md

PURPOSE:
Record Name a whole number with a live C++ demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 002 · Name a whole number

**Cast** · Sammy (@image2) and Adam (@image4) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson02.cpp](lesson02.cpp). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson02.cpp -o lesson02.exe
.\lesson02.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson02.cpp -o lesson02
./lesson02
```

## 0:00–0:26 · Choose a type

*Sammy and Adam sit beside the office monitor. Frame the left side of @image1.*

**Adam.** How do I put the current number of pending checks after a label?

**Sammy.** Separate the words that stay the same from the number that may change. A variable gives the number a name. We can use that name whenever the program needs its current value.

## 0:26–1:02 · Read the example

*Zoom to lesson02.cpp. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![C++ editor and terminal mock-up for Name a whole number](screen.svg)

```cpp
#include <iostream>

int main()
{
    int pending = 3;
    std::cout << "Pending checks: " << pending << '\n';
    return 0;
}
```

**Sammy.** Read int as a type for whole numbers. The name pending comes next. Initialising it to three means it has a known value from the start.

**Adam.** I can find the number without searching inside the message.

**Sammy.** Follow the pairs of angle brackets from left to right. Send the label, then the number, then a newline to the same output stream.

## 1:02–1:43 · Give it a value

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Choose a type — int. Give it a value — pending = 3. Display the count — Pending checks: 3](trace.svg)

*Pointer order* · `int → pending = 3 → Pending checks: 3`

**Sammy.** The space belongs inside the closing quotation mark. It separates the label from the first digit. Only the label and the newline are quoted.

*Return to the terminal. Hold the output in frame while Adam reads it.*

```text
Pending checks: 3
```

## 1:43–2:18 · Display the count

**Adam.** If I change the initial value to twelve, which part of the output changes?

*Let viewers predict the change. Adam compares the revised example with the first run.*

**Sammy.** Only the number changes. The output stream converts the current integer into two visible digits for you.

[Practise this example](lesson.md) · [C++ recording guide](../index.md) · [Next script](../003/script.md)
