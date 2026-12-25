<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/064/lesson.md

PURPOSE:
  Teach the C++ exercise “Find what a counter misses”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 064 · Find what a counter misses

[Video script](script.md) · [lesson64.cpp](lesson64.cpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**I checked the count after every character. It never went below zero. Why does the editor still object?**

A trace shows the intermediate values of a calculation. We’ll use one to find a limitation in our current method before choosing a different data structure.

## 1. Compare two traces that end at zero

Copy `([)]` and `([])` on separate lines. Write the depth after each character. This time either kind of opening adds one and either kind of closing subtracts one. This program deliberately records the counts without judging the pairs.

![At column 3 only the second example closes the square brackets first.](trace.svg)

**At the third character the count drops to one in both examples. Which closing mark should we have read?**

The square bracket opened most recently. It must close before we finish the group around it. Put your finger on column three. Only the second expression closes the square bracket there.

## 2. Print a trace

Open the [C++ practice folder and setup](../index.md) in your editor and terminal. Use C++17. Save with the `.cpp` extension.

Create `lesson64.cpp` in your editor. Type the complete example below or save [lesson64.cpp](lesson64.cpp) in your practice folder.

```cpp
#include <iostream>
#include <string>

int main() {
    const std::string text = "([)]";
    int depth = 0;
    for (char ch : text) {
        if (ch == '(' || ch == '[') ++depth;
        else if (ch == ')' || ch == ']') --depth;
        else continue;
        std::cout << ch << " " << depth << '\n';
    }
    return 0;
}
```

**Read this line again**

```cpp
else if (ch == ')' || ch == ']') --depth;
```

The two vertical bars mean either comparison can succeed. Both opening symbols reach the same increment and both closing symbols reach the same decrement.

**Why did we switch to an int for this trace?**

This experiment prints the count even if a closing symbol arrives too early. A signed integer lets us see minus one on a short input. We aren’t accepting the expression here. We’re deliberately looking at what information the count preserves and what it loses.

## 3. Compile and run

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson64.cpp -o lesson64.exe
.\lesson64.exe
```

**Bash on Ubuntu**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson64.cpp -o lesson64
./lesson64
```

![Editor and PowerShell mock-up for lesson64.cpp showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
( 1
[ 2
) 1
] 0
```

The first column of output echoes each symbol. The second gives the depth after processing it. The numbers are 1, 2, 1, 0. There’s no warning because we asked for a trace, a record of the steps.

## 5. Try a change

**Would the numbers change if I corrected the expression?**

1. Swap the last two characters of `([)]` to make `([])`.
2. Compare the second column with the first run. Can you find a numerical difference between the traces?
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![The numeric trace is identical. The closing order has changed.](practice.svg)

**Expected output after the change**

```plaintext
( 1
[ 2
] 1
) 0
```

**Check your answer.** You get the same four numbers. We’ve found two different inputs that a count alone can’t tell apart. To check mixed brackets we have to remember which kind of group opened most recently.

**One more check.** Compare column 3 on both runs. The crossed version reads `)`, the nested version reads `]`. A final count of zero is insufficient evidence that mixed brackets match.

[Previous lesson](../063/lesson.md) · [C++ lessons](../index.md) · [Compare the algorithms](../bracket-checker.md) · [Next lesson](../065/lesson.md)
