<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/064/script.md

PURPOSE:
  Demonstrate the C++ exercise “Find what a counter misses”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 064 · Find what a counter misses

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:37 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson64.cpp](lesson64.cpp). Open the unedited example in the editor and keep the result covered.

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

## 0:00–0:30 · Compare two traces that end at zero

*At the Umicom office workstation, Islam points to @image1. The same numbers can describe two different orders.*

**Islam.** I checked the count after every character. It never went below zero. Why does the editor still object?

**Sammy.** Let’s put two expressions next to each other. They start with an opening parenthesis and an opening square bracket. In the first expression the parenthesis closes first. In the second the square bracket closes first. Watch what a single counter records.

## 0:30–1:19 · Follow the example

*Show the illustration on @image1. Copy `([)]` and `([])` on separate lines. Write the depth after each character. This time either kind of opening adds one and either kind of closing subtracts one. This program deliberately records the counts without judging the pairs.*

![At column 3 only the second example closes the square brackets first.](trace.svg)

**Islam.** At the third character the count drops to one in both examples. Which closing mark should we have read?

**Sammy.** The square bracket opened most recently. It must close before we finish the group around it. Put your finger on column three. Only the second expression closes the square bracket there.

## 1:19–2:33 · Print a trace

**Islam.** Why did we switch to an int for this trace?

**Sammy.** This experiment prints the count even if a closing symbol arrives too early. A signed integer lets us see minus one on a short input. We aren’t accepting the expression here. We’re deliberately looking at what information the count preserves and what it loses.

*Switch @image1 to the editor. Zoom to the line below. The two vertical bars mean either comparison can succeed. Both opening symbols reach the same increment and both closing symbols reach the same decrement. Run the program and pause on the result.*

```cpp
else if (ch == ')' || ch == ']') --depth;
```

![Editor and PowerShell mock-up for lesson64.cpp showing the initial result.](screen.svg)

```text
( 1
[ 2
) 1
] 0
```

**Sammy.** The first column of output echoes each symbol. The second gives the depth after processing it. The numbers are 1, 2, 1, 0. There’s no warning because we asked for a trace, a record of the steps.

## 2:33–3:37 · Try the change

**Islam.** Would the numbers change if I corrected the expression?

**Sammy.** Keep the first two characters where they are and exchange the two closing marks. Before running it again, cover the symbols on the screen and look only at the figures.

*Pause for a prediction. Swap the last two characters of `([)]` to make `([])`. Save, recompile and rerun the program.*

![The numeric trace is identical. The closing order has changed.](practice.svg)

**Sammy.** You get the same four numbers. We’ve found two different inputs that a count alone can’t tell apart. To check mixed brackets we have to remember which kind of group opened most recently.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../063/script.md) · [Recording guide](../index.md) · [Next script](../065/script.md)
