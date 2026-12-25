<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/083/lesson.md

PURPOSE:
  Teach the C++ exercise “Require exactly one answer”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 083 · Require exactly one answer

[Video script](script.md) · [lesson83.cpp](lesson83.cpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

<!-- The dialogue and stage directions are kept in the companion script. The written lesson uses a standalone question and numbered steps for readers working without the video.
Sammy, every operation had enough numbers. Why haven’t we finished?
Trace `4 6 2 +`. Start a count at zero. Add one for each digit. At the plus sign, take two away and add one back for the result. Record the count under every token.
-->

**Why can a calculation finish with too many answers?**

The depth of a stack is the number of items on it. We’ll use a counter to predict that depth for expressions made of single digits, `+` and `*`. Begin with zero.

## 1. Count the values still waiting

1. In `4 6 2 +`, count the three digits. Each would add a value to the stack.
2. The addition would replace 6 and 2 with 8.
3. Write down 4 and 8. The expression ended without telling us how to combine them.

![Three numbers increase the depth to three. Addition brings it down to two. One answer is required.](trace.svg)

**Why does an operation only reduce the count by one?**

Try it with three marks on paper. Cross out the last two marks and draw one for the result. You’ve gone from three to two. The same change happens with multiplication. We only need the count to check the shape of the expression.

## 2. Check the count at the end

Follow the [C++ practice folder and setup](../index.md). Open that folder in your editor and terminal. Use C++17. Save with the `.cpp` extension.

Create `lesson83.cpp` in your editor. Type the complete example below or save [lesson83.cpp](lesson83.cpp) in your practice folder.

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

**Read this line again**

```cpp
--depth;
```

`std::size_t` is an unsigned counting type. Check `depth < 2` before decrementing. `--depth` records the net change after replacing two values with one.

**What happens if I subtract from a count of zero?**

This counter is unsigned. Taking one away from zero would wrap it round to a very large value. The earlier check saves us from that mistake and also stops the operation when we have only one operand.

## 3. Compile and run

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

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

![Editor and PowerShell mock-up for lesson83.cpp showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
Depth 2
Need one answer
```

Depth two means two values would still be on the stack. We need one final answer. This program can recognise the unfinished calculation without storing either four or eight. It checks whether the operations have enough inputs and whether they use them all.

## 5. Try a change

**What if I want to multiply the four by the result of the addition?**

1. Add a space and an asterisk after the plus sign to make `4 6 2 + *`.
2. Mark the stack depth after each token. Will the program print the calculated value?
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![The final multiplication uses the two remaining values.](practice.svg)

**Expected output after the change**

```plaintext
Depth 1
Ready
```

**Check your answer.** The count drops from two to one. The word `Ready` tells us the expression has the right shape. If you actually calculate it, four times eight gives thirty-two. We didn’t ask this program to print thirty-two.

**One more check.** Move the asterisk to the start. `* 4 6 2 +` fails immediately, even though the total numbers of digits and operators haven’t changed.

[Previous lesson](../082/lesson.md) · [C++ lessons](../index.md) · [Compare the three calculators](../postfix-calculator.md) · [Next lesson](../084/lesson.md)
