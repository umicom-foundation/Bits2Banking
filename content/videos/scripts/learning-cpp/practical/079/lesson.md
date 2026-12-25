<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/079/lesson.md

PURPOSE:
  Teach the C++ exercise “Build a number from its digits”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 079 · Build a number from its digits

[Video script](script.md) · [lesson79.cpp](lesson79.cpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

<!-- The dialogue and stage directions are kept in the companion script. The written lesson uses a standalone question and numbered steps for readers working without the video.
Sammy, if the next digit is zero, why does our answer change?
Start with a running value of zero. Read `104` from the left. Multiply the running value by ten, add the digit and write down the new value. Repeat for each digit.
-->

**How does a program turn the text `104` into the number 104?**

The characters in `"104"` are text. The integer `104` can take part in arithmetic. We’ll convert one to the other and print the partial value every time it changes. Use one to four digits for this exercise.

## 1. Follow the place value of each digit

1. Read `1`. Start with `0 × 10 + 1`, which gives 1.
2. Read `0`. Calculate `1 × 10 + 0`, which gives 10.
3. Read `4`. Calculate `10 × 10 + 4`, which gives 104. Circle the value that went into each multiplication.

![Reading 1, then 0, then 4 gives 1, 10 and 104.](trace.svg)

**When I reach four, do I multiply the one or the ten?**

Use the whole value you’ve built so far. You’ve already read one and zero, so you have ten. Multiply ten by ten and then add four. Follow the middle columns of the table to see where the hundred comes from.

## 2. Convert a decimal string

Follow the [C++ practice folder and setup](../index.md). Open that folder in your editor and terminal. Use C++17. Save with the `.cpp` extension.

Create `lesson79.cpp` in your editor. Type the complete example below or save [lesson79.cpp](lesson79.cpp) in your practice folder.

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

**Read this line again**

```cpp
value = value * 10 + (ch - '0');
```

Read the right side before the assignment. With `value` equal to 10 and `ch` equal to `'4'`, `ch - '0'` contributes 4. The new value is `10 * 10 + 4`.

**Why subtract the character zero instead of the number zero?**

The character you read is stored as a character code. The ten digit codes follow each other in order. Subtract the code for zero from the code for four. The distance between them is the number four, exactly what we need.

## 3. Compile and run

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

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

![Editor and PowerShell mock-up for lesson79.cpp showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
1 -> 1
0 -> 10
4 -> 104
```

Read each line from left to right. The character on the left has just arrived. The number on the right is the value of everything read so far. The middle line is the important one. It shows zero taking one to ten.

## 5. Try a change

**Will the program keep two zeros in front of a seven?**

1. Change `"104"` to `"007"` and leave the quotation marks in place.
2. Work out the value after the first zero, the second zero and the seven.
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![The original spelling has three digits. Its value is seven.](practice.svg)

**Expected output after the change**

```plaintext
0 -> 0
0 -> 0
7 -> 7
```

**Check your answer.** The first two steps leave the value at zero. Seven then takes it to seven. We can still see the original three characters in the trace. If you need to preserve how the input looked, keep the original text as well.

**One more check.** Try `00001` inside the quotes. Even though its value would be one, it has five characters. The length check runs first.

[Previous lesson](../078/lesson.md) · [C++ lessons](../index.md) · [Compare the three calculators](../postfix-calculator.md) · [Next lesson](../080/lesson.md)
