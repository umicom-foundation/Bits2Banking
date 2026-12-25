<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/102/lesson.md

PURPOSE:
  Teach the C++ exercise “Separate a missing sign from a long number”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 102 · Separate a missing sign from a long number

[Video script](script.md) · [lesson102.cpp](lesson102.cpp) · [infix.hpp](../101/infix.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Is `12 34+5` a single number or two numbers with a missing operator?**

A space can separate tokens. Our scanner finishes a number at the first character outside `0` through `9`. The converter accepts up to four consecutive digits. It checks both the length of a number and whether a number is allowed here.

## 1. Find the beginning of the offending number

1. Count 1 and 2 as columns 1 and 2. The space occupies column 3.
2. The first number is complete. The converter now expects an operator or the end of a group or expression.
3. The next character starts another number at column 4. Report that column before doing arithmetic.

![A space ends 12. The second number starts in column four. A five-digit number fails at its start.](trace.svg)

**What if I meant twelve hundred and thirty-four?**

Then write those four digits together. With a space there, the converter has finished reading twelve. It can’t decide whether you meant to join the two numbers, add them or do something else. It can only tell you what was missing at that position.

## 2. Prepare the C++ example

Follow the [C++ setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use C++17. Save the file with the exact extension `.cpp`.

1. Save [infix.hpp](../101/infix.hpp) from [lesson 101](../101/lesson.md) in the same folder as the short program.
2. Type the main example or save [lesson102.cpp](lesson102.cpp). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**lesson102.cpp**

```cpp
#include <iostream>
#include "infix.hpp"

int main() {
    auto plan = infix::convert("12 34+5");
    if (plan.ok()) {
        std::cout << plan.postfix << '\n';
    } else if (plan.column == 0) {
        std::cout << "End " << plan.problem << '\n';
    } else {
        std::cout << "Column " << plan.column << " " << plan.problem << '\n';
    }
    return 0;
}
```

**Read this line again**

```cpp
} else if (plan.column == 0) {
```

**Why does the converter save the start before it reads the next digit?**

The scan position moves while we count the digits. If we reported that position afterwards, it could be pointing at the plus sign. Saving the start lets us compute the length and mark the first digit using the same index.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson102.cpp -o lesson102.exe
.\lesson102.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson102.cpp -o lesson102
./lesson102
```

![Editor and PowerShell mock-up showing lesson102.cpp and the first result.](screen.svg)

## 4. Read the result

```text
Column 4 expected operator
```

The message identifies the start of thirty-four. Go back one place and you’ll find the space. If you intended addition, replace the space with a plus. If you intended one number, join the digits.

## 5. Try a change

**What happens when we join too many digits?**

1. Replace the expression with `12345+6`.
2. Where does the first invalid token start?
3. Save, compile again and run the program.

![Five consecutive digits exceed the four-digit input limit.](practice.svg)

**Expected output after the change**

```plaintext
Column 1 number too long
```

Five consecutive digits make a single token that breaks our length rule. The program reports the beginning of that number. Seeing column one tells you which number to edit even though it took a fifth digit to expose the problem.

**One more check.** Try `12+34+5` to get `12 34 + 5 +`. Try `12+` to see `End expected value`. The latter problem becomes clear only at the end.

If a header is missing, check that `infix.hpp` is in the practice folder.

[Previous lesson](../101/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../infix-expressions.md) · [Next lesson](../103/lesson.md)
