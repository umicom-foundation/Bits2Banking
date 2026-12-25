<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/122/lesson.md

PURPOSE:
  Teach the C++ exercise “Check invalid expressions with a test table”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 122 · Check invalid expressions with a test table

[Video script](script.md) · [lesson122.cpp](lesson122.cpp) · [expression_tree.hpp](../113/expression_tree.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How do we check that the builder rejects the right input for the right reason?**

An **exception** reports that a function could not finish normally. We’ll supply four deliberately invalid postfix expressions, catch the input error and compare its message with the one written in the test. Run this exercise with the original builder unchanged.

## 1. Four ways a tree can fail to form

1. Read the empty string in row 1. There’s no tree to return. In row 2 the minus has only one operand.
2. In row 3 two numbers remain separate. In row 4 the letter makes `2x` an invalid token.
3. Check the two strings in each row. The first is the input and the second is the expected message.

![An incomplete subtraction has a right operand waiting but no second operand. Reject it before removing anything.](trace.svg)

**How will the test know if the builder accepts an expression that should have failed?**

Before each call we put the word accepted in the result. If the builder objects, the handler replaces that word with the message. If the call succeeds, accepted is still there. Either way we have something definite to compare with the expectation.

## 2. Prepare the C++ example

Follow the [C++ setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use C++17. Save the file with the exact extension `.cpp`.

1. Save [expression_tree.hpp](../113/expression_tree.hpp) from [lesson 113](../113/lesson.md) in the same folder as the short program.
2. Type the main example or save [lesson122.cpp](lesson122.cpp). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**lesson122.cpp**

```cpp
#include <iostream>
#include "expression_tree.hpp"

int main() {
    const std::string cases[][2] = {
        {"", "empty expression"},
        {"8 -", "need two operands"},
        {"8 3", "extra operands"},
        {"2x", "invalid token"}
    };
    int checked = 0;
    for (const auto& test : cases) {
        std::string actual = "accepted";
        try {
            expression::build(test[0]);
        } catch (const std::invalid_argument& error) {
            actual = error.what();
        }
        if (actual != test[1]) {
            std::cerr << "Failed case " << checked + 1 << '\n';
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
if (actual != test[1]) {
```

**Why catch the C++ exception by a constant reference?**

We only want to read the explanation. The reference lets us inspect the exception directly and `what()` supplies its message. We copy that text into our string before leaving the handler. The comparison can then take place after the handler finishes.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson122.cpp -o lesson122.exe
.\lesson122.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson122.cpp -o lesson122
./lesson122
```

![Editor and PowerShell mock-up showing lesson122.cpp and the first result.](screen.svg)

## 4. Read the result

```text
4 cases passed
```

Four cases passed means all four invalid inputs were rejected for the reasons we listed. We also know the program reached the final row. Catching each expected exception inside the loop lets the next row have its own turn.

## 5. Try a change

**If I repair the expression, why should the test fail?**

1. Replace only the second input `8 -` with `8 3 -`. Keep the old expected message.
2. How should a test react when the program accepts that line?
3. Save, compile again and run the program.

![Case 2 now supplies a valid expression but still expects an error.](practice.svg)

**Expected output after the change**

```plaintext
Failed case 2
```

Because we left the expectation alone. Eight followed by three and a minus is a complete expression. The builder accepts it. Our second test still says an operand is missing. The failure tells us that the input and the expectation now disagree.

**One more check.** Restore `8 -` before continuing. Change the fourth input to `12345`. It should still report `invalid token` because the builder accepts one to four digits per number.

**Restore the original second input.** Repeat the first run and check that all four cases pass.

If a header is missing, check the files in the practice folder. You need `expression_tree.hpp`.

[Previous lesson](../121/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../expression-trees.md) · [Next lesson](../123/lesson.md)
