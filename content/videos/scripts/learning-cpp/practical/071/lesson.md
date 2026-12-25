<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/071/lesson.md

PURPOSE:
  Teach the C++ exercise “Point to a fault with a caret”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 071 · Point to a fault with a caret

[Video script](script.md) · [lesson71.cpp](lesson71.cpp) · [brackets.hpp](../069/brackets.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**The error says column five. Could we put a little arrow under the character instead of counting across every time?**

A diagnostic is a message that helps you find a problem. This time it will include the original expression and a marker under the reported character.

## 1. Turn a column number into a marker

Write `a[(i])` on squared paper or in a fixed-width editor. Number the characters from 1. In the row underneath, leave one space under each of the first four characters. Put `^` directly below the square bracket at column 5.

![In a[(i]) the closing square bracket is in column 5. A closing parenthesis was expected there.](trace.svg)

**Why am I only typing four spaces if the column is five?**

Put the caret in column one. You haven’t typed a single space. Each space moves it one place to the right. Four spaces take it to column five. That’s why the program subtracts one after it knows there’s an error.

## 2. Print a marker under the expression

Open the [C++ practice folder and setup](../index.md) in your editor and terminal. Use C++17. Save with the `.cpp` extension.

Use [brackets.hpp](../069/brackets.hpp) from [lesson 69](../069/lesson.md). Keep it beside [lesson71.cpp](lesson71.cpp) in your practice folder. If you skipped lesson 69, open the helper link and save that file before continuing.

```cpp
#include <iostream>
#include <string>
#include "brackets.hpp"

int main() {
    const std::string text = "a[(i])";
    auto result = brackets::check(text);
    std::cout << text << '\n';
    if (result.column != 0) {
        std::string spaces(result.column - 1, ' ');
        std::cout << spaces << "^ " << result.message << '\n';
    } else {
        std::cout << "OK\n";
    }
    return 0;
}
```

**Read this line again**

```cpp
std::string spaces(result.column - 1, ' ');
```

The string constructor takes a repeat count and a character. At column 5 it builds four spaces. The output stream writes those spaces before the caret.

**What would happen if the column were zero?**

A successful check returns zero. Subtracting one from that unsigned value would give a huge count for the string constructor. That’s why we only construct the spaces inside the branch for a real fault. An OK result takes the other branch.

## 3. Compile and run

Enter `Get-ChildItem` in PowerShell or `ls` in Bash. You should see `brackets.hpp` and `lesson71.cpp`.

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson71.cpp -o lesson71.exe
.\lesson71.exe
```

**Bash on Ubuntu**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson71.cpp -o lesson71
./lesson71
```

![Editor and PowerShell mock-up for lesson71.cpp showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
a[(i])
    ^ expected ) got ]
```

The square bracket under the caret came too soon. The parenthesis at column 3 was the last group to open, so its closing parenthesis has to come first. Read the words after the caret to confirm the expected character.

## 5. Try a change

**Where would you put the caret if I simply forgot to close the square bracket?**

1. Replace the string `a[(i])` with `a[(i)`. Keep the final round parenthesis.
2. Trace the pair of parentheses to the end. Which opening is still on the stack? Count the spaces before its column.
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![For an unfinished pair, the caret points back to the opening.](practice.svg)

**Expected output after the change**

```plaintext
a[(i)
 ^ unclosed [
```

**Check your answer.** The caret moves to column 2, under the opening square bracket. We used the same formatting rule both times. What changed was the position supplied by the checker.

**One more check.** Use plain ASCII characters and spaces in a fixed-width font. Tabs and wide characters can occupy more than one screen cell. With `a[(i)]` the program should print `OK` on the second line.

If the compiler cannot find `brackets.hpp`, check for a second extension such as `.txt` and keep the header next to the source.

[Previous lesson](../070/lesson.md) · [C++ lessons](../index.md) · [Compare the algorithms](../bracket-checker.md) · [Next lesson](../072/lesson.md)
