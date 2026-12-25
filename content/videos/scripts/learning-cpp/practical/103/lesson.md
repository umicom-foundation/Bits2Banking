<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/103/lesson.md

PURPOSE:
  Teach the C++ exercise “Calculate the converted expression”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 103 · Calculate the converted expression

[Video script](script.md) · [lesson103.cpp](lesson103.cpp) · [infix.hpp](../101/infix.hpp) · [postfix.hpp](../086/postfix.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How can the calculator from lesson 86 use an expression with parentheses?**

The converter handles the order of the operations. The evaluator handles the arithmetic. The text passed between them consists of numbers and operators separated by spaces. You can inspect that text before either program performs a calculation.

## 1. Pass the converted text to the evaluator

1. Write `(3-4)*5`. Work inside the parentheses and predict the sign of the answer.
2. Convert the text to `3 4 - 5 *`. Read the first three tokens as a subtraction.
3. Use −1 and 5 for the multiplication. The result is −5.

![The first stage puts the subtraction before multiplication. The second computes minus five.](trace.svg)

**Why print that middle line when we only want an answer?**

Suppose we get minus seventeen. Look at the first sign in the converted text. If it’s a star, the program multiplied four by five before subtracting. If the minus is first, we can go straight to the evaluator and check the subtraction. The middle line gives us somewhere to start looking.

## 2. Prepare the C++ example

Follow the [C++ setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use C++17. Save the file with the exact extension `.cpp`.

1. Save [infix.hpp](../101/infix.hpp) from [lesson 101](../101/lesson.md) in the same folder as the short program.
2. Keep [postfix.hpp](../086/postfix.hpp) from [lesson 86](../086/lesson.md) in that folder too. This file does the arithmetic.
3. Type the main example or save [lesson103.cpp](lesson103.cpp). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**lesson103.cpp**

```cpp
#include <iostream>
#include "infix.hpp"
#include "postfix.hpp"

int main() {
    auto plan = infix::convert("(3-4)*5");
    if (!plan.ok()) {
        std::cout << plan.problem << '\n';
        return 0;
    }
    std::cout << plan.postfix << '\n';
    auto answer = postfix::evaluate(plan.postfix);
    if (answer.ok()) {
        std::cout << "Answer " << answer.value << '\n';
    } else {
        std::cout << answer.problem << '\n';
    }
    return 0;
}
```

**Read this line again**

```cpp
auto answer = postfix::evaluate(plan.postfix);
```

**Why do the two calls have different names before the double colon?**

We have two separate C++ namespaces. The one called `infix` provides the converter and the one called `postfix` provides the evaluator. Read the argument to the second call. It’s the text that the first call produced. That’s the connection between the two files.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson103.cpp -o lesson103.exe
.\lesson103.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson103.cpp -o lesson103
./lesson103
```

![Editor and PowerShell mock-up showing lesson103.cpp and the first result.](screen.svg)

## 4. Read the result

```text
3 4 - 5 *
Answer -5
```

The first line ends in a star. That means multiplication comes last. The second line gives minus five, exactly the value we predicted. We’ve used the same subtraction and multiplication code from the previous project.

## 5. Try a change

**Can we get minus seventeen just by changing the input?**

1. Remove the parentheses from the text so it reads `3-4*5`.
2. Which answer will change when multiplication happens first?
3. Save, compile again and run the program.

![Four times five is twenty. Three minus twenty gives minus seventeen.](practice.svg)

**Expected output after the change**

```plaintext
3 4 5 * -
Answer -17
```

Take the parentheses away. Multiplication now binds four and five together. The first sign in the output becomes a star. Three minus twenty gives minus seventeen. Both stages did their jobs. We asked for a different calculation.

**One more check.** Enter `3-*5` in the short program. Expect `expected value`. The converter stops early, so the program should print neither a postfix line nor an answer.

If a header is missing, check that `infix.hpp` and `postfix.hpp` are in the practice folder.

[Previous lesson](../102/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../infix-expressions.md) · [Next lesson](../104/lesson.md)
