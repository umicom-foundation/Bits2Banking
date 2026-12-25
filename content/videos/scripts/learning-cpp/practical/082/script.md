<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/082/script.md

PURPOSE:
  Demonstrate the C++ exercise “Check for two operands”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 082 · Check for two operands

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:37 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson82.cpp](lesson82.cpp). Open the unedited example in the editor and keep the result covered.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson82.cpp -o lesson82.exe
.\lesson82.exe
```

**Bash on Ubuntu**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson82.cpp -o lesson82
./lesson82
```

## 0:00–0:30 · Stop at the first missing operand

*At the Umicom office workstation, Sara points to @image1. A binary operator needs two available operands.*

**Sara.** Sammy, why does this program reject four plus six? I can see both numbers.

**Sammy.** You can see the whole line. The program reads one item at a time. Cover the six for a moment. Read four and then the plus sign. At this point, how many numbers has the program actually stored?

## 0:30–1:19 · Follow the example

*Show the illustration on @image1. Copy `4 + 6`. Put 4 on the stack. Move to `+` and stop. Count the values already stored. Leave 6 covered until you’ve decided whether the addition can proceed.*

![In 4 + 6 the plus sign arrives when only one value is available. Six has not yet been read.](trace.svg)

**Sara.** Can we just wait until the six arrives?

**Sammy.** That would be a different way of reading expressions. In postfix order, the operator means do the calculation now. If we don’t have enough values, we can point to that operator straight away and leave the stack as it is.

## 1:19–2:33 · Check the stack before removing anything

**Sara.** Why can we read the first character before checking the word length?

**Sammy.** Look at the loop condition. We only get here when the stream has read a word. That gives us at least one character. We still check the size because using only the first character of twelve would turn it into one.

*Switch @image1 to the editor. Zoom to the line below. Read `size()` just as the plus sign arrives. If the count is 0 or 1, `return` leaves `main` before either call to `top()`. Only the successful path removes values. Run the program and pause on the result.*

```cpp
if (values.size() < 2) {
```

![Editor and PowerShell mock-up for lesson82.cpp showing the initial result.](screen.svg)

```text
Need two values
```

**Sammy.** The program prints `Need two values` when it reaches the plus sign. It never gets as far as six. We’ve caught the missing operand before either removal. That tells us exactly which part of the input we need to change.

## 2:33–3:37 · Try the change

**Sara.** What’s the smallest change I can make to get ten?

**Sammy.** Keep the numbers in their original order. Move the plus sign past the six. Pause at the sign again and count what’s waiting on the stack this time.

*Pause for a prediction. Move the plus sign to the end. The input should read `4 6 +`. Save, recompile and rerun the program.*

![The addition now has two values waiting when it runs.](practice.svg)

**Sammy.** Both numbers are available when the operator arrives. The addition replaces them with ten. There’s one value left at the end, so the program prints it. Reading the same symbols in a different order changed what we could do.

## Source for the recording

```cpp
#include <iostream>
#include <stack>
#include <sstream>
#include <string>

int main() {
    std::istringstream input("4 + 6");
    std::string token;
    std::stack<int> values;
    while (input >> token) {
        char ch = token[0];
        if (token.size() != 1) {
            std::cout << "Use single digits or +\n";
            return 0;
        }
        if (ch >= '0' && ch <= '9') {
            values.push(ch - '0');
        } else if (ch == '+') {
            if (values.size() < 2) {
                std::cout << "Need two values\n";
                return 0;
            }
            int right = values.top();
            values.pop();
            int left = values.top();
            values.pop();
            values.push(left + right);
        } else {
            std::cout << "Unknown symbol\n";
            return 0;
        }
    }
    if (values.size() == 1) std::cout << values.top() << '\n';
    else std::cout << "Need one answer\n";
    return 0;
}
```

[Practise the example](lesson.md) · [Previous script](../081/script.md) · [Recording guide](../index.md) · [Next script](../083/script.md)
