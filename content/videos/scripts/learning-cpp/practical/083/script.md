<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/083/script.md

PURPOSE:
  Demonstrate the C++ exercise “Require exactly one answer”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 083 · Require exactly one answer

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:37 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson83.cpp](lesson83.cpp). Open the unedited example in the editor and keep the result covered.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson83.cpp -o lesson83.exe
.\lesson83.exe
```

**Bash on Ubuntu**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson83.cpp -o lesson83
./lesson83
```

## 0:00–0:30 · Count the values still waiting

*At the Umicom office workstation, Islam points to @image1. Track the stack depth without doing the arithmetic.*

**Islam.** Sammy, every operation had enough numbers. Why haven’t we finished?

**Sammy.** Write four, six and two in a row. The plus sign combines the last two. That gives you eight. Now look back at the four. We haven’t said what to do with it. How many separate values are we holding?

## 0:30–1:19 · Follow the example

*Show the illustration on @image1. Trace `4 6 2 +`. Start a count at zero. Add one for each digit. At the plus sign, take two away and add one back for the result. Record the count under every token.*

![Three numbers increase the depth to three. Addition brings it down to two. One answer is required.](trace.svg)

**Islam.** Why does an operation only reduce the count by one?

**Sammy.** Try it with three marks on paper. Cross out the last two marks and draw one for the result. You’ve gone from three to two. The same change happens with multiplication. We only need the count to check the shape of the expression.

## 1:19–2:33 · Check the count at the end

**Islam.** What happens if I subtract from a count of zero?

**Sammy.** This counter is unsigned. Taking one away from zero would wrap it round to a very large value. The earlier check saves us from that mistake and also stops the operation when we have only one operand.

*Switch @image1 to the editor. Zoom to the line below. `std::size_t` is an unsigned counting type. Check `depth < 2` before decrementing. `--depth` records the net change after replacing two values with one. Run the program and pause on the result.*

```cpp
--depth;
```

![Editor and PowerShell mock-up for lesson83.cpp showing the initial result.](screen.svg)

```text
Depth 2
Need one answer
```

**Sammy.** Depth two means two values would still be on the stack. We need one final answer. This program can recognise the unfinished calculation without storing either four or eight. It checks whether the operations have enough inputs and whether they use them all.

## 2:33–3:37 · Try the change

**Islam.** What if I want to multiply the four by the result of the addition?

**Sammy.** Place the asterisk after the plus sign. Follow the counts again. When you reach the asterisk, how many marks can you cross out, and how many will you draw?

*Pause for a prediction. Add a space and an asterisk after the plus sign to make `4 6 2 + *`. Save, recompile and rerun the program.*

![The final multiplication uses the two remaining values.](practice.svg)

**Sammy.** The count drops from two to one. The word `Ready` tells us the expression has the right shape. If you actually calculate it, four times eight gives thirty-two. We didn’t ask this program to print thirty-two.

## Source for the recording

```cpp
#include <iostream>
#include <sstream>
#include <string>

int main() {
    std::istringstream input("4 6 2 +");
    std::string token;
    std::size_t depth = 0;
    while (input >> token) {
        if (token.size() == 1 && token[0] >= '0' && token[0] <= '9') {
            ++depth;
        } else if (token == "+" || token == "*") {
            if (depth < 2) {
                std::cout << "Need two values\n";
                return 0;
            }
            --depth;
        } else {
            std::cout << "Unknown token\n";
            return 0;
        }
    }
    std::cout << "Depth " << depth << '\n';
    std::cout << (depth == 1 ? "Ready" : "Need one answer") << '\n';
    return 0;
}
```

[Practise the example](lesson.md) · [Previous script](../082/script.md) · [Recording guide](../index.md) · [Next script](../084/script.md)
