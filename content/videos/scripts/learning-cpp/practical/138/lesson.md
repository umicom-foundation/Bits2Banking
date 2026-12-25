<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/138/lesson.md

PURPOSE:
  Guide learners through the C++ example. Test values and errors together.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 138 · Test values and errors together

[Video script](script.md) · [lesson138.cpp](lesson138.cpp) · [expression_tree.hpp](../113/expression_tree.hpp) · [operation.hpp](../130/operation.hpp) · [calculate.hpp](../133/calculate.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How can a test tell the difference between a correct zero and an error?**

A **test case** records an input and the outcome we expect before running the program. Use one row per calculation. The expected index matters as much as the message when two operators could fail.

## 1. Check the result and its position

1. Check the first two rows by hand. The subtraction gives zero. The signed division gives −2.
2. In row three the slash fails at index 2. In row four the product is outside the range. Both rows have a message.
3. Check the message and index in every case. Compare the numerical value only on success. Mark the first row where the actual and expected results differ.

![Case 3 fails at the slash, node 2. Case 2 checks a quotient of minus two.](trace.svg)

**There’s a zero in the third row as well. Are we saying that eight divided by zero equals zero?**

No. Cover the value column for a moment. Read the message and the position beside it. That’s what we expect from this row. The zero just fills the space we use for a numerical answer on successful rows. Look at the condition that decides when to compare it.

## 2. Prepare the C++ example

Use the [C++ setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Select C++17 and save the main file with the extension `.cpp`.

Save [expression_tree.hpp](../113/expression_tree.hpp), [operation.hpp](../130/operation.hpp) and [calculate.hpp](../133/calculate.hpp) in that folder. Keep these files side by side. Create `lesson138.cpp` in the practice folder. Type the example or open [lesson138.cpp](lesson138.cpp).

**lesson138.cpp**

```cpp
#include <iostream>
#include "calculate.hpp"

int main() {
    struct Case {
        std::string input;
        long long value;
        std::string problem;
        int index;
    };
    const Case cases[] = {
        {"8 8 -", 0, "", 2},
        {"0 7 - 3 /", -2, "", 4},
        {"8 0 / 2 +", 0, "division by zero", 2},
        {"100 100 *", 0, "out of range", 2}
    };
    int checked = 0;
    for (const auto& test : cases) {
        auto nodes = expression::build(test.input);
        auto got = arithmetic::calculate(nodes, static_cast<int>(nodes.size()) - 1);
        if (got.problem != test.problem || got.index != test.index
            || (got.ok() && got.value != test.value)) {
            std::cout << "Failed case " << checked + 1 << '\n';
            return 1;
        }
        ++checked;
    }
    std::cout << checked << " cases passed\n";
    return 0;
}
```

**Read this line again**

```cpp
|| (got.ok() && got.value != test.value)) {
```

**Why do we compare the numerical values only when `got.ok()` is true?**

Read the two sides of the double ampersand. If the result has a problem, the first condition is false and C++ skips the value comparison. We’ve already compared the message and the position. For a failed calculation those are the two meaningful fields.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson138.cpp -o lesson138.exe
.\lesson138.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson138.cpp -o lesson138
./lesson138
```

![Editor and PowerShell mock-up showing lesson138.cpp and the expected result.](screen.svg)

## 4. Read the result

```text
4 cases passed
```

The count increases only after the checks for a row have succeeded. The last line should show four cases. If you see a failure, start by reading the input and expected result on that row.

## 5. Try a change

**How can we tell if the checks themselves are doing anything?**

1. In the second test row only, change the expected `-2` to `-3`.
2. Leave the input and the helper files alone. Predict the first failed case.
3. Save the file, compile again and repeat the run command.

![Practice mock-up. Restore the expected quotient to minus two after this check.](practice.svg)

**Expected output after the change**

```plaintext
Failed case 2
```

Let’s put a wrong answer into the second row on purpose. Keep the input and the calculator exactly as they are. If the program stops at case two, we know that changing the expected quotient made a difference. Put the correct answer back and repeat the check.

**One more check.** Restore −2 in row two. Now change the expected index in the third row from 2 to 4. Expect `Failed case 3`. Restore 2 and check all four rows again.

## If you get a different result

The deliberate failure should return status 1. Restore the correct expectation and run again for status 0. Check `$LASTEXITCODE` in PowerShell or `echo $?` in Bash immediately after the program.

If a local header cannot be found, check that its name matches the include line and that it is beside `lesson138.cpp`.

[Previous lesson](../137/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../tree-evaluation.md) · [Next lesson](../139/lesson.md)
