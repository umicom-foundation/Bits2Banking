<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/090/lesson.md

PURPOSE:
  Teach the C++ exercise “Test a rule with several inputs”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 090 · Test a rule with several inputs

[Video script](script.md) · [lesson90.cpp](lesson90.cpp) · [postfix.hpp](../086/postfix.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

<!-- The dialogue and stage directions are kept in the companion script. The written lesson uses a standalone question and numbered steps for readers working without the video.
Sammy, instead of writing out every answer, can we ask the program to check a rule?
Draw a three by three table. Pick a row for the first value and a column for the second. Compare the cell at row 1, column 2 with the one at row 2, column 1. Use the printed labels.
-->

**What can we learn by running each calculation twice with its operands reversed?**

Addition is commutative. This means swapping its operands leaves the answer unchanged. A counterexample is one input that shows a proposed rule can fail. We’ll look for one using the values 0, 1 and 2.

## 1. Check a rule in both directions

1. Choose 1 and 2. Write `1 2 +` and `2 1 +`. Calculate both answers.
2. Find the two matching entries in the table. Imagine folding it along the diagonal from top left to bottom right.
3. Try the same comparison with 0 and 2. The two loops in the program will do this for all nine positions.

![The nine ordered addition pairs from zero to two agree in both directions.](trace.svg)

**Why check zero with zero? Swapping those two won’t change anything.**

That’s true. Keeping all the pairs makes the two loops easy to follow. It also shows why testing only equal numbers could mislead us. We need some pairs where changing the order makes a real difference to the input.

## 2. Compare pairs of inputs

Follow the [C++ practice folder and setup](../index.md). Open that folder in your editor and terminal. Use C++17. Save with the `.cpp` extension.

Use [postfix.hpp](../086/postfix.hpp) from [lesson 86](../086/lesson.md). Keep it beside [lesson90.cpp](lesson90.cpp) in your practice folder. If you skipped lesson 86, open the helper link and save that file before continuing.

```cpp
#include <iostream>
#include <string>
#include "postfix.hpp"

int main() {
    const std::string op = "+";
    int checked = 0;
    for (int a = 0; a < 3; ++a) {
        for (int b = 0; b < 3; ++b) {
            auto x = std::to_string(a);
            auto y = std::to_string(b);
            auto first = postfix::evaluate(x + " " + y + " " + op);
            auto second = postfix::evaluate(y + " " + x + " " + op);
            if (!first.ok() || !second.ok()) {
                std::cerr << "Invalid calculation\n";
                return 1;
            }
            if (first.value != second.value) {
                std::cout << "Pair " << a << " " << b << '\n';
                std::cout << first.value << " vs " << second.value << '\n';
                return 0;
            }
            ++checked;
        }
    }
    std::cout << checked << " pairs agree\n";
    return 0;
}
```

**Read this line again**

```cpp
if (first.value != second.value) {
```

`std::to_string` turns each number into text. Compare the order of `x` and `y` in the two calls. Once both results are valid, `!=` looks for different values.

**Why convert the numbers to strings just to do arithmetic?**

The function we’re testing accepts text. If we added the numbers ourselves, we’d miss the part that reads them and puts them on the stack. Building both lines of text exercises the same function a person typing an expression would use.

## 3. Compile and run

Enter `Get-ChildItem` in PowerShell or `ls` in Bash. Check that you can see `postfix.hpp`, `lesson90.cpp`.

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson90.cpp -o lesson90.exe
.\lesson90.exe
```

**Bash on Ubuntu**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson90.cpp -o lesson90
./lesson90
```

![Editor and PowerShell mock-up for lesson90.cpp showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
9 pairs agree
```

The program compared nine ordered pairs. They all agreed for addition. A calculator that always returned zero could also pass this check. Keep the examples with known answers from the previous tests alongside this new check.

## 5. Try a change

**What’s the first pair that will give us different answers for subtraction?**

1. Change the operator string from `"+"` to `"-"`.
2. Compare `0 0 -` with itself before trying the pair 0 and 1.
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![The first unequal pair disproves the rule for subtraction.](practice.svg)

**Expected output after the change**

```plaintext
Pair 0 1
-1 vs 1
```

**Check your answer.** The first pair agreed because both values were zero. The next pair gives minus one in one direction and one in the other. That single example is enough to show that we can’t swap the operands of subtraction in general.

**One more check.** Change the operator to `*`. You should get nine agreements. Try `/` and the very first pair attempts zero divided by zero, so the program reports `Invalid calculation`.

If the compiler cannot find `postfix.hpp`, check for a second extension such as `.txt` and keep the header next to the source.

[Previous lesson](../089/lesson.md) · [C++ lessons](../index.md) · [Compare the three calculators](../postfix-calculator.md) · [Next lesson](../091/lesson.md)
