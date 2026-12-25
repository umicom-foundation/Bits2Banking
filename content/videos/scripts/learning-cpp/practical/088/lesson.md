<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/088/lesson.md

PURPOSE:
  Teach the C++ exercise “Check the answer and the error”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 088 · Check the answer and the error

[Video script](script.md) · [lesson88.cpp](lesson88.cpp) · [postfix.hpp](../086/postfix.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

<!-- The dialogue and stage directions are kept in the companion script. The written lesson uses a standalone question and numbered steps for readers working without the video.
Sammy, if the result is zero, how do I know whether a calculation worked?
Find `7 7 -`, `4 +` and `4 6` in the test table. Read the fields after each expression in order. Compare the value, the token number and the problem text.
-->

**How can a test distinguish a valid zero from an error?**

Each test case pairs an expression with the three fields we expect the evaluator to return. Set the expectations by hand before calling the evaluator. A mismatch in any field should identify the case.

## 1. Write the result you expect

1. For `7 7 -` expect a value of 0, a token number of 0 and an empty message.
2. For `4 +` the operator at token 2 needs another value. Expect the message `need two values`.
3. For `4 6` the line ends before an operator arrives. Expect token 0 and the message `extra values`. Compare that with the first row.

![The successful subtraction and the two failed cases share a numeric field of zero. Only success has an empty problem field.](trace.svg)

**Could I get away with checking just the number and the token?**

Compare the subtraction with the last row on the screen. Both have zero for the value and zero for the token. Only the subtraction has an empty message. If we skipped the message, an unfinished calculation could pass as a correct answer.

## 2. Run a table of tests

Follow the [C++ practice folder and setup](../index.md). Open that folder in your editor and terminal. Use C++17. Save with the `.cpp` extension.

Use [postfix.hpp](../086/postfix.hpp) from [lesson 86](../086/lesson.md). Keep it beside [lesson88.cpp](lesson88.cpp) in your practice folder. If you skipped lesson 86, open the helper link and save that file before continuing.

```cpp
#include <iostream>
#include <string>
#include <vector>
#include "postfix.hpp"

struct Case {
    std::string text;
    long long value;
    std::size_t token;
    std::string problem;
};

int main() {
    const std::vector<Case> cases{
        {"4 6 +", 10, 0, ""},
        {"3 4 -", -1, 0, ""},
        {"3 10 - 3 /", -2, 0, ""},
        {"7 7 -", 0, 0, ""},
        {"4 +", 0, 2, "need two values"},
        {"2x", 0, 1, "invalid number"},
        {"10 0 /", 0, 3, "division by zero"},
        {"100 100 *", 0, 3, "out of range"},
        {"4 6", 0, 0, "extra values"},
        {"", 0, 0, "empty expression"}
    };
    int number = 0;
    for (const auto& test : cases) {
        ++number;
        auto got = postfix::evaluate(test.text);
        if (got.value != test.value || got.token != test.token ||
            got.problem != test.problem) {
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
if (got.value != test.value || got.token != test.token ||
```

Read a row in the field order of `Case`. Compare each expected field with the corresponding field of `got`. The `||` operators let any single mismatch trigger the failure message.

**What does the ampersand after `auto` change?**

It lets the loop refer directly to the row already stored in the vector. The word `const` keeps us from editing the expected answer through that reference. We put the actual result into a separate variable called `got` so we can compare them.

## 3. Compile and run

Enter `Get-ChildItem` in PowerShell or `ls` in Bash. Check that you can see `postfix.hpp`, `lesson88.cpp`.

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson88.cpp -o lesson88.exe
.\lesson88.exe
```

**Bash on Ubuntu**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson88.cpp -o lesson88
./lesson88
```

![Editor and PowerShell mock-up for lesson88.cpp showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
10 cases passed
```

The program compares all three fields for each of ten inputs. It stops at the first difference. If you see the full count, every row matched its expectation. That tells us exactly which examples we’ve checked. There are many more we could try.

## 5. Try a change

**How do I know the test would actually catch a mistake?**

1. Change only the expected value in case 4 from `0` to `1`. Leave the token field at zero.
2. Which case number should the test report?
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![The result is zero. Altering its expected value exposes a failed check.](practice.svg)

**Expected output after the change**

```plaintext
Failed case 4
```

**Check your answer.** The fourth check catches the difference. Open the row, read the expression and work it out yourself. Seven minus seven really is zero. This time the incorrect part was our expectation. Put the zero back and run all ten cases again.

**One more check.** To test the location check, change the expected token for `4 +` from 2 to 1. You should see `Failed case 5`. Restore 2 afterwards.

The failed fourth case is deliberate. Restore the original expectation before moving on.

If the compiler cannot find `postfix.hpp`, check for a second extension such as `.txt` and keep the header next to the source.

[Previous lesson](../087/lesson.md) · [C++ lessons](../index.md) · [Compare the three calculators](../postfix-calculator.md) · [Next lesson](../089/lesson.md)
