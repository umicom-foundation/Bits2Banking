<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/070/lesson.md

PURPOSE:
  Teach the C++ exercise “Test the checker against six cases”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 070 · Test the checker against six cases

[Video script](script.md) · [lesson70.cpp](lesson70.cpp) · [brackets.hpp](../069/brackets.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Sammy, the checker told me what was wrong. Does it really matter if the column is out by one?**

A regression test checks that a change hasn’t broken behaviour you already depend on. Each case supplies its own expression, expected position and expected message.

## 1. Test the location as well as the message

Read the six cases in the table. Start with an empty string. Next look for a correct nested pair, a stray closing character, crossed pairs, an unfinished opening and two separate groups. Predict each result without running the program.

![The first, second and sixth cases succeed. The others cover an unexpected closing, a mismatch and an unfinished opening.](trace.svg)

**How can a line with nothing on it be correct?**

We’re only checking brackets. An empty line hasn’t opened anything or tried to close anything. There’s no bracket fault to report. Whether a calculation needs an expression on that line is a separate question.

## 2. Compare the actual result with the expected one

Open the [C++ practice folder and setup](../index.md) in your editor and terminal. Use C++17. Save with the `.cpp` extension.

Use [brackets.hpp](../069/brackets.hpp) from [lesson 69](../069/lesson.md). Keep it beside [lesson70.cpp](lesson70.cpp) in your practice folder. If you skipped lesson 69, open the helper link and save that file before continuing.

```cpp
#include <iostream>
#include <string>
#include <vector>
#include "brackets.hpp"

struct Case {
    std::string text;
    std::size_t column;
    std::string message;
};

int main() {
    const std::vector<Case> cases{
        {"", 0, "OK"},
        {"a[i+(b)]", 0, "OK"},
        {"]", 1, "unexpected ]"},
        {"([)]", 3, "expected ] got )"},
        {"f(x", 2, "unclosed ("},
        {"{x}[]", 0, "OK"}
    };
    for (std::size_t i = 0; i < cases.size(); ++i) {
        const auto& test = cases[i];
        auto actual = brackets::check(test.text);
        if (actual.column != test.column ||
            actual.message != test.message) {
            std::cerr << "Case " << i + 1 << " failed\n";
            std::cerr << "Column " << actual.column << " "
                      << actual.message << '\n';
            return 1;
        }
    }
    std::cout << cases.size() << " cases passed\n";
    return 0;
}
```

**Read this line again**

```cpp
if (actual.column != test.column ||
```

A `Case` holds the three pieces. A constant reference lets the loop read the current case. Either wrong field prints the actual result and returns status 1.

**Why is there an OR between the comparisons?**

Each comparison asks whether something went wrong. A different column is enough to fail. A different message is enough too. The two vertical bars let either difference take us into the failure block. The case number is the vector index plus one.

## 3. Compile and run

Enter `Get-ChildItem` in PowerShell or `ls` in Bash. You should see `brackets.hpp` and `lesson70.cpp`.

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson70.cpp -o lesson70.exe
.\lesson70.exe
```

**Bash on Ubuntu**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson70.cpp -o lesson70
./lesson70
```

![Editor and PowerShell mock-up for lesson70.cpp showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
6 cases passed
```

The original cases agree on both fields. Case four is worth tracing by hand. The opening square bracket is at column 2. The wrong closing parenthesis is at 3. We want the test to notice if those numbers get confused.

## 5. Try a change

**How can I tell whether the test really checks that number?**

1. In the fourth test case change the expected column from `3` to `2`. Keep the expression and the message unchanged.
2. Check the fourth expected message against the original. Only the column should differ. Which case should the program report?
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![The check catches a wrong column even when the message agrees.](practice.svg)

**Expected output after the change**

```plaintext
Case 4 failed
Column 3 expected ] got )
```

**Check your answer.** The test run stops at case four. The program gives us the actual column, 3. Look back at the expression and verify it yourself before restoring the expected value. We changed the test on purpose, so this is a case where the test needs the repair.

**One more check.** Restore the fourth expected column to `3` and run the original six cases again. If case 1 fails, check that an empty string is still present as the first input.

The failed fourth case is deliberate. Restore the original expectation before moving on.

If the compiler cannot find `brackets.hpp`, check for a second extension such as `.txt` and keep the header next to the source.

[Previous lesson](../069/lesson.md) · [C++ lessons](../index.md) · [Compare the algorithms](../bracket-checker.md) · [Next lesson](../071/lesson.md)
