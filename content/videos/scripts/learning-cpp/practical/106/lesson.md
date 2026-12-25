<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/106/lesson.md

PURPOSE:
  Teach the C++ exercise “Test the conversion before the arithmetic”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 106 · Test the conversion before the arithmetic

[Video script](script.md) · [lesson106.cpp](lesson106.cpp) · [infix.hpp](../101/infix.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Could the final answer look right even if the operators were in the wrong order?**

A conversion test compares the exact postfix text with an expected string written by hand. This lets us check precedence, grouping and spaces independently of the arithmetic. A **test case** is one input and the result it should produce.

## 1. Write the expected token order before running the tests

1. Work out the first two rows. In row 1 the multiplication comes first. In row 2 the parentheses put addition first.
2. Check row 3. Subtract 3 from 8 before you read the last 2.
3. In row 4, check that 12 remains one token and the output contains exactly two separating spaces.

![Case three must subtract three before reading the final two. A wrong expectation moves the minus sign.](trace.svg)

**If both versions of a calculation give five, how can a test tell them apart?**

Remember what happened when we subtracted zero at the end? Both ways gave five. Compare the order of the instructions instead. In one version the first subtraction takes place before the final number appears. In the other, all three numbers arrive before either subtraction.

## 2. Prepare the C++ example

Follow the [C++ setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use C++17. Save the file with the exact extension `.cpp`.

1. Save [infix.hpp](../101/infix.hpp) from [lesson 101](../101/lesson.md) in the same folder as the short program.
2. Type the main example or save [lesson106.cpp](lesson106.cpp). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**lesson106.cpp**

```cpp
#include <iostream>
#include <string>
#include <vector>
#include "infix.hpp"

int main() {
    struct Case {
        std::string input;
        std::string expected;
    };
    std::vector<Case> cases{
        {"2+3*5", "2 3 5 * +"},
        {"(2+3)*5", "2 3 + 5 *"},
        {"8-3-2", "8 3 - 2 -"},
        {"12 / 3", "12 3 /"}
    };
    int number = 0;
    for (const auto& test : cases) {
        ++number;
        auto plan = infix::convert(test.input);
        if (!plan.ok() || plan.postfix != test.expected) {
            std::cerr << "Failed case " << number << '\n';
            return 1;
        }
    }
    std::cout << number << " cases passed\n";
    return 0;
}
```

**Read this line again**

```cpp
if (!plan.ok() || plan.postfix != test.expected) {
```

**Why does the comparison have two checks with an or between them?**

A conversion can fail before it produces text. That’s already a failed test here because every row is supposed to be valid. When conversion succeeds we can still have the wrong order. The second comparison checks the entire output string, spaces included.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson106.cpp -o lesson106.exe
.\lesson106.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson106.cpp -o lesson106
./lesson106
```

![Editor and PowerShell mock-up showing lesson106.cpp and the first result.](screen.svg)

## 4. Read the result

```text
4 cases passed
```

Four cases passed means the converter accepted four expressions and each output matched the text we wrote for it. We haven’t checked every possible input. We’ve checked four specific decisions that a later change might disturb.

## 5. Try a change

**How can I check that a failure will point to the right row?**

1. In case 3 only, change the expected text to `8 3 2 - -`. Keep the input unchanged.
2. Which operation did the edited expectation move?
3. Save, compile again and run the program.

![The third case detects the change in grouping.](practice.svg)

**Expected output after the change**

```plaintext
Failed case 3
```

Move the first minus sign in the expected text for the third row. The expression still asks for left grouping. Your edited expectation asks for right grouping. The test should stop on row three. Restore the original expectation and run the program again.

**One more check.** Restore `8 3 - 2 -` before moving on. Then try changing only the space between `12` and `3` in the fourth expectation. Two spaces should fail the exact comparison.

**Restore the original expectation.** Repeat the first run and check that all four cases pass.

If a header is missing, check that `infix.hpp` is in the practice folder.

[Previous lesson](../105/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../infix-expressions.md) · [Next lesson](../107/lesson.md)
