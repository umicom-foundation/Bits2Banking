<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/010/script.md

PURPOSE:
Record Return the remaining count with a live C++ demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 010 · Return the remaining count

**Cast** · Sammy (@image2) and Sara (@image5) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson10.cpp](lesson10.cpp). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson10.cpp -o lesson10.exe
.\lesson10.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson10.cpp -o lesson10
./lesson10
```

## 0:00–0:26 · Bind the inputs

*Sammy and Sara sit beside the office monitor. Frame the left side of @image1.*

**Sara.** Can I use the same calculation in two places without copying it?

**Sammy.** A function can accept the two counts as inputs and return the difference. Keeping the printing in main also lets you use the returned integer in another calculation.

## 0:26–1:02 · Read the example

*Zoom to lesson10.cpp. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![C++ editor and terminal mock-up for Return the remaining count](screen.svg)

```cpp
#include <iostream>
int remaining(int total, int done) {
    return total - done;
}

int main()
{
    std::cout << remaining(4, 1) << '\n';
    std::cout << remaining(6, 6) << '\n';
    return 0;
}
```

**Sammy.** Read the first int as the type of result. The two names in parentheses are parameters. They receive copies of the values supplied at the call.

**Sara.** The return statement has no screen instructions in it.

**Sammy.** In the first call four becomes total and one becomes done. Return sends three back to the expression that writes the output.

## 1:02–1:43 · Return a value

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Bind the inputs — 4 and 1. Return a value — 3. Call again — 6 − 6 = 0](trace.svg)

*Pointer order* · `4 and 1 → 3 → 6 − 6 = 0`

**Sammy.** The second call has its own inputs. Both are six, so nothing remains. The function assumes its counts have already been checked.

*Return to the terminal. Hold the output in frame while Sara reads it.*

```text
3
0
```

## 1:43–2:18 · Call again

**Sara.** Could I store the answer before printing it?

*Let viewers predict the change. Sara compares the revised example with the first run.*

**Sammy.** Declare an int called left and initialise it with remaining(4, 1). Print left instead of the first call. It still shows three and you can use left again.

[Practise this example](lesson.md) · [C++ recording guide](../index.md) · [Next script](../011/script.md)
