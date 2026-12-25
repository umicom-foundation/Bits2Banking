<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/010/lesson.md

PURPOSE:
Teach Return the remaining count with a complete local C++ example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 010 · Return the remaining count

[Video script](script.md) · [Example file](lesson10.cpp) · [Screen](screen.svg) · [Illustration](trace.svg)

**Can I use the same calculation in two places without copying it?**

A function can accept the two counts as inputs and return the difference. Keeping the printing in main also lets you use the returned integer in another calculation.

## 1. Bind the inputs

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Read the first int as the type of result. The two names in parentheses are parameters. They receive copies of the values supplied at the call.

## 2. Save `lesson10.cpp`

Type this example in a plain text file, or save [the complete source](lesson10.cpp) under the same name. In the first call four becomes total and one becomes done. Return sends three back to the expression that writes the output.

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

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson10.cpp -o lesson10.exe
.\lesson10.exe
```

**Ubuntu · Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson10.cpp -o lesson10
./lesson10
```

![C++ editor and terminal mock-up for Return the remaining count](screen.svg)

## 4. Return a value

The second call has its own inputs. Both are six, so nothing remains. The function assumes its counts have already been checked.

![Bind the inputs — 4 and 1. Return a value — 3. Call again — 6 − 6 = 0](trace.svg)

**Expected terminal output**

```text
3
0
```

## 5. Call again

Could I store the answer before printing it?

**Check your result.** Declare an int called left and initialise it with remaining(4, 1). Print left instead of the first call. It still shows three and you can use left again.

**If you get stuck.** Place the definition above main as shown. A call needs a visible declaration before the compiler reaches it.

**Related reading** · [Compare with D](../../../learning-d/practical/020/lesson.md)

[Previous lesson](../009/lesson.md) · [All C++ demonstrations](../index.md) · [Next lesson](../011/lesson.md)
