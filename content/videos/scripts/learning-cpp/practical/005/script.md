<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/005/script.md

PURPOSE:
Record Check the exact boundary with a live C++ demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 005 · Check the exact boundary

**Cast** · Sammy (@image2) and Sara (@image5) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson05.cpp](lesson05.cpp). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson05.cpp -o lesson05.exe
.\lesson05.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson05.cpp -o lesson05
./lesson05
```

## 0:00–0:26 · More than five

*At the workstation, Sara points to the file in the editor. Frame the left side of @image1.*

**Sara.** If five checks were planned and all five finished, which comparison should be true?

**Sammy.** We can ask three different questions with the same two numbers. Read the comparison symbols before running anything. The case where the numbers are equal helps separate their meanings.

## 0:26–1:02 · Read the example

*Zoom to lesson05.cpp. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![C++ editor and terminal mock-up for Check the exact boundary](screen.svg)

```cpp
#include <iostream>

int main()
{
    int planned = 5, done = 5;
    std::cout << std::boolalpha;
    std::cout << (done > planned) << '\n';
    std::cout << (done >= planned) << '\n';
    std::cout << (done == planned) << '\n';
    return 0;
}
```

**Sammy.** The boolalpha setting prints Boolean answers as words. Parentheses keep each comparison together as the value we send to the stream.

**Sara.** The word at least includes five itself.

**Sammy.** Greater than leaves equality out. Greater than or equal includes it. Two equals signs ask whether the numbers match exactly.

## 1:02–1:43 · At least five

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![More than five — false. At least five — true. Exactly five — true](trace.svg)

*Pointer order* · `false → true → true`

**Sammy.** Match one output line to each question. Only the last comparison rules out both too few and too many.

*Return to the terminal. Hold the output in frame while Sara reads it.*

```text
false
true
true
```

## 1:43–2:18 · Exactly five

**Sara.** How would the answers change if done were six?

*Let viewers predict the change. Sara compares the revised example with the first run.*

**Sammy.** The lines would read true, true and false. Reaching at least the target is different from recording the exact number planned.

[Practise this example](lesson.md) · [C++ recording guide](../index.md) · [Next script](../006/script.md)
