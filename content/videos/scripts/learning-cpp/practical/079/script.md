<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/079/script.md

PURPOSE:
  Demonstrate the C++ exercise “Build a number from its digits”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 079 · Build a number from its digits

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:37 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson79.cpp](lesson79.cpp). Open the unedited example in the editor and keep the result covered.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson79.cpp -o lesson79.exe
.\lesson79.exe
```

**Bash on Ubuntu**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson79.cpp -o lesson79
./lesson79
```

## 0:00–0:30 · Follow the place value of each digit

*At the Umicom office workstation, Sara points to @image1. Multiply the running value by ten before adding the next digit.*

**Sara.** Sammy, if the next digit is zero, why does our answer change?

**Sammy.** Write a one, then put a zero immediately to its right. You’ve moved the one into the tens column. Adding zero to one would still give one. We need to account for that change of position before adding the new digit.

## 0:30–1:19 · Follow the example

*Show the illustration on @image1. Start with a running value of zero. Read `104` from the left. Multiply the running value by ten, add the digit and write down the new value. Repeat for each digit.*

![Reading 1, then 0, then 4 gives 1, 10 and 104.](trace.svg)

**Sara.** When I reach four, do I multiply the one or the ten?

**Sammy.** Use the whole value you’ve built so far. You’ve already read one and zero, so you have ten. Multiply ten by ten and then add four. Follow the middle columns of the table to see where the hundred comes from.

## 1:19–2:33 · Convert a decimal string

**Sara.** Why subtract the character zero instead of the number zero?

**Sammy.** The character you read is stored as a character code. The ten digit codes follow each other in order. Subtract the code for zero from the code for four. The distance between them is the number four, exactly what we need.

*Switch @image1 to the editor. Zoom to the line below. Read the right side before the assignment. With `value` equal to 10 and `ch` equal to `'4'`, `ch - '0'` contributes 4. The new value is `10 * 10 + 4`. Run the program and pause on the result.*

```cpp
value = value * 10 + (ch - '0');
```

![Editor and PowerShell mock-up for lesson79.cpp showing the initial result.](screen.svg)

```text
1 -> 1
0 -> 10
4 -> 104
```

**Sammy.** Read each line from left to right. The character on the left has just arrived. The number on the right is the value of everything read so far. The middle line is the important one. It shows zero taking one to ten.

## 2:33–3:37 · Try the change

**Sara.** Will the program keep two zeros in front of a seven?

**Sammy.** Put the zeros in the text and watch both sides of the arrow. The left side shows what you typed. On the right we’ll see how much each step contributes to the value.

*Pause for a prediction. Change `"104"` to `"007"` and leave the quotation marks in place. Save, recompile and rerun the program.*

![The original spelling has three digits. Its value is seven.](practice.svg)

**Sammy.** The first two steps leave the value at zero. Seven then takes it to seven. We can still see the original three characters in the trace. If you need to preserve how the input looked, keep the original text as well.

## Source for the recording

```cpp
#include <iostream>
#include <string>

int main() {
    const std::string token = "104";
    if (token.empty() || token.size() > 4) {
        std::cout << "Use 1 to 4 digits\n";
        return 0;
    }
    int value = 0;
    for (char ch : token) {
        if (ch < '0' || ch > '9') {
            std::cout << "Invalid digit\n";
            return 0;
        }
        value = value * 10 + (ch - '0');
        std::cout << ch << " -> " << value << '\n';
    }
    return 0;
}
```

[Practise the example](lesson.md) · [Previous script](../078/script.md) · [Recording guide](../index.md) · [Next script](../080/script.md)
