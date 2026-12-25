<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/006/script.md

PURPOSE:
Record Read and check a completed count with a live C++ demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 006 · Read and check a completed count

**Cast** · Sammy (@image2) and Adam (@image4) · **Rehearsal time** 2:38

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson06.cpp](lesson06.cpp). Use the build or run instructions for the presenting computer. Have `4` ready to type.

**PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson06.cpp -o lesson06.exe
.\lesson06.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson06.cpp -o lesson06
./lesson06
```

## 0:00–0:26 · Read an integer

*Sammy and Adam sit beside the office monitor. Frame the left side of @image1.*

**Adam.** How can I tell whether a typed number makes sense before I subtract it?

**Sammy.** First ask the input stream for an integer. Then check whether that integer lies between zero and the planned count. Those checks identify two different kinds of input error.

## 0:26–1:02 · Read the example

*Zoom to lesson06.cpp. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![C++ editor and terminal mock-up for Read and check a completed count](screen.svg)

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

**Sammy.** The prompt ends with a space. The extraction operator asks cin to read an integer into done. The exclamation mark tests for failure.

**Adam.** The first check can fail before there’s even a number to compare.

**Sammy.** If the read succeeds, look for a count below zero or above five. Either condition makes subtraction inappropriate.

## 1:02–1:43 · Check the bounds

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Read an integer — 4. Check the bounds — 0 ≤ 4 ≤ 5. Subtract once — 5 − 4 = 1](trace.svg)

*Close-up on @image1. Cover the output and point to the x. Ask which character the next read will find.*

![The character 4 reaches done and the character x is still waiting in the input stream.](extraction.svg)

*Pointer order* · `4 → 0 ≤ 4 ≤ 5 → 5 − 4 = 1`

**Sammy.** For four, both conditions are false. Follow the final branch and read the one remaining check from the output. The example reads a numeric prefix, so it does not validate an entire line.

*Return to the terminal. Type `4` and press Enter. Hold the output in frame while Adam reads it.*

```text
Completed? 4
Remaining: 1
```

## 1:43–2:38 · Subtract once

**Adam.** What happens if I type six and then try again with a word?

*Let viewers predict the change. Adam compares the revised example with the first run.*

**Sammy.** Run the program separately for each input. Six gives Invalid count. A word such as four fails the integer read and gives Enter an integer.

[Practise this example](lesson.md) · [C++ recording guide](../index.md) · [Next script](../007/script.md)
