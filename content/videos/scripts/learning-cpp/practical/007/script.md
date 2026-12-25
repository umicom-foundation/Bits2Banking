<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/007/script.md

PURPOSE:
Record Count down with a while loop with a live C++ demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 007 · Count down with a while loop

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson07.cpp](lesson07.cpp). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson07.cpp -o lesson07.exe
.\lesson07.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson07.cpp -o lesson07
./lesson07
```

## 0:00–0:26 · Check before entering

*Sammy places the editor and the terminal side by side. Frame the left side of @image1.*

**Islam.** How does the computer know when to stop repeating an instruction?

**Sammy.** A while loop asks a question before every pass. We’ll keep a count of the pending checks. Each pass prints the count and records that one check has finished.

## 0:26–1:02 · Read the example

*Zoom to lesson07.cpp. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![C++ editor and terminal mock-up for Count down with a while loop](screen.svg)

```cpp
#include <iostream>

int main()
{
    int pending = 3;
    while (pending > 0) {
        std::cout << pending << '\n';
        --pending;
    }
    std::cout << "Complete\n";
    return 0;
}
```

**Sammy.** Circle the comparison. At the start three is greater than zero, so control moves into the braces. Both statements inside run on each pass.

**Islam.** That explains why zero itself never appears in the countdown.

**Sammy.** Two minus signs before pending subtract one. Follow the next comparison using the new value. Record the number before you subtract again.

## 1:02–1:43 · Print then reduce

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Check before entering — 3 > 0. Print then reduce — 3 → 2 → 1. Leave the loop — 0 > 0 is false](trace.svg)

*Pointer order* · `3 > 0 → 3 → 2 → 1 → 0 > 0 is false`

**Sammy.** When one drops to zero, the next comparison fails. The line after the closing brace prints Complete once.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
3
2
1
Complete
```

## 1:43–2:18 · Leave the loop

**Islam.** What if there are no pending checks when I start?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** Set pending to zero. The first comparison fails and the only message is Complete. A while loop can run its body zero times.

[Practise this example](lesson.md) · [C++ recording guide](../index.md) · [Next script](../008/script.md)
