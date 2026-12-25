<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/009/script.md

PURPOSE:
Record Total three measurements with a live C++ demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 009 · Total three measurements

**Cast** · Sammy (@image2) and Adam (@image4) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson09.cpp](lesson09.cpp). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson09.cpp -o lesson09.exe
.\lesson09.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson09.cpp -o lesson09
./lesson09
```

## 0:00–0:26 · Read twelve

*At the workstation, Adam points to the file in the editor. Frame the left side of @image1.*

**Adam.** How can I add every time in a list without having to remember the last position?

**Sammy.** Use a range-based for loop. It visits the elements of an array in order. A separate integer holds the total so far, in milliseconds.

## 0:26–1:02 · Read the example

*Zoom to lesson09.cpp. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![C++ editor and terminal mock-up for Total three measurements](screen.svg)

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

**Sammy.** The braces after times supply three values. The compiler can work out the number of elements from the initialiser. Start the total at zero.

**Adam.** I only need to change the list itself.

**Sammy.** Read the loop header as for each integer ms in times. The value of ms comes from the next element. Adding it to total keeps earlier measurements in the sum.

## 1:02–1:43 · Read eighteen

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Read twelve — 0 + 12 = 12. Read eighteen — 12 + 18 = 30. Read fifteen — 30 + 15 = 45](trace.svg)

*Pointer order* · `0 + 12 = 12 → 12 + 18 = 30 → 30 + 15 = 45`

**Sammy.** Write twelve, thirty and forty-five down the page. Only the last total appears because the print statement follows the loop.

*Return to the terminal. Hold the output in frame while Adam reads it.*

```text
Total ms: 45
```

## 1:43–2:18 · Read fifteen

**Adam.** Do I have to edit the loop if I add a five-millisecond measurement?

*Let viewers predict the change. Adam compares the revised example with the first run.*

**Sammy.** Append five inside the initialiser. The range now has four elements and the total becomes fifty. The loop still visits each element once.

[Practise this example](lesson.md) · [C++ recording guide](../index.md) · [Next script](../010/script.md)
