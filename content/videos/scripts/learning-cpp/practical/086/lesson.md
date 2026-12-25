<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/086/lesson.md

PURPOSE:
  Teach the C++ exercise “Evaluate a complete expression”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 086 · Evaluate a complete expression

[Video script](script.md) · [lesson86.cpp](lesson86.cpp) · [postfix.hpp](postfix.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

<!-- The dialogue and stage directions are kept in the companion script. The written lesson uses a standalone question and numbered steps for readers working without the video.
Sammy, we’ve put five on the stack. Why do we leave it there for so long?
Copy `5 1 2 + 4 * + 3 -`. Write the stack after each operator. Keep the top value on the right. When you have 5 and 12 left, circle the next plus sign.
-->

**How does a calculator keep the first value while it evaluates a group inside parentheses?**

An evaluator takes an expression and returns a result. Ours reads one to four decimal digits per number and the four operators `+`, `-`, `*` and `/`. Separate tokens with spaces. Every answer must fit between −9999 and 9999. The short program asks `ok()` whether the answer is usable.

## 1. Follow one calculation all the way through

1. Write `5 + (1 + 2) * 4 - 3` on paper. Work inside the parentheses first.
2. Multiply 3 by 4 to get 12. Now use the 5 you set aside. Adding it gives 17.
3. Subtract 3 to get 14. Compare that order with the stack in the illustration.

![The subtotal 3 becomes 12. Adding the saved 5 makes 17. Subtracting 3 gives 14.](trace.svg)

**Is that where the five comes back in?**

Exactly. One plus two gave us three. Three times four gave us twelve. Now we’re ready for five plus twelve. That leaves seventeen. Read the last two tokens and you can finish the subtraction before we open the program.

## 2. Connect the calculator to a short program

Follow the [C++ practice folder and setup](../index.md). Open that folder in your editor and terminal. Use C++17. Save with the `.cpp` extension.

Save the shared evaluator as [postfix.hpp](postfix.hpp) first. Save the short program as [lesson86.cpp](lesson86.cpp) beside it. Both listings follow below.

### How to read the two files

1. Start with the short program at the bottom. Find the quoted expression passed to `evaluate`.
2. In the longer file, find `Result`. Its three fields hold a number, a position and a message. An empty message means success.
3. Follow one number through the loop. The program checks the digits, saves the number on the stack and moves to the next token.
4. Follow the first plus sign. Find the check for two values, the right and left operands, and the line that saves their sum.
5. Find the check for one remaining value. Now return to the short program to see what it prints.

**postfix.hpp** · Shared evaluator

```cpp
#ifndef BTB_POSTFIX_HPP
#define BTB_POSTFIX_HPP

#include <cstddef>
#include <sstream>
#include <stack>
#include <string>

namespace postfix {
struct Result {
    long long value;
    std::size_t token;
    std::string problem;
    bool ok() const { return problem.empty(); }
};

// A new stack for each call keeps a failed line out of the next one.
inline Result evaluate(const std::string& text) {
    std::istringstream input(text);
    std::stack<long long> values;
    std::string word;
    std::size_t number = 0;
    while (input >> word) {
        ++number;
        if (word != "+" && word != "-" && word != "*" && word != "/") {
            if (word.size() > 4) return {0, number, "invalid number"};
            long long value = 0;
            for (char ch : word) {
                if (ch < '0' || ch > '9') {
                    return {0, number, "invalid number"};
                }
                value = value * 10 + (ch - '0');
            }
            values.push(value);
            continue;
        }

        if (values.size() < 2) return {0, number, "need two values"};
        auto right = values.top();
        values.pop();
        auto left = values.top();
        values.pop();
        if (word == "/" && right == 0) {
            return {0, number, "division by zero"};
        }
        // The input bounds keep even the largest product within long long.
        long long result;
        if (word == "+") result = left + right;
        else if (word == "-") result = left - right;
        else if (word == "*") result = left * right;
        else result = left / right;
        if (result < -9999 || result > 9999) {
            return {0, number, "out of range"};
        }
        values.push(result);
    }

    // Token zero identifies a decision made after the final token.
    if (values.empty()) return {0, 0, "empty expression"};
    if (values.size() != 1) return {0, 0, "extra values"};
    return {values.top(), 0, ""};
}
}

#endif
```

**lesson86.cpp** · Program to run

```cpp
#include <iostream>
#include "postfix.hpp"

int main() {
    auto result = postfix::evaluate("5 1 2 + 4 * + 3 -");
    if (result.ok()) {
        std::cout << "Answer " << result.value << '\n';
    } else {
        std::cout << result.problem << '\n';
    }
    return 0;
}
```

**Read this line again**

```cpp
auto result = postfix::evaluate("5 1 2 + 4 * + 3 -");
```

Start at the call to `postfix::evaluate`. Find the function in the header. Follow a number to `values.push(value)`, an operator to the two removals, and the result to `values.push(result)`. Return to `main` to see how `result.value` is printed.

**Why include the header and compile just the short file?**

Open the header and you’ll find the complete function there. The include makes that definition available to this program. The word `postfix` before the two colons tells C++ which group of names contains the function we’re calling.

## 3. Compile and run

Enter `Get-ChildItem` in PowerShell or `ls` in Bash. Check that you can see `postfix.hpp`, `lesson86.cpp`.

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson86.cpp -o lesson86.exe
.\lesson86.exe
```

**Bash on Ubuntu**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson86.cpp -o lesson86
./lesson86
```

![Editor and PowerShell mock-up for lesson86.cpp showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
Answer 14
```

Fourteen is the answer to the whole expression. To check it, write `5 + (1 + 2) * 4 - 3` and work from the parentheses out. The stack took care of the grouping for us because we supplied the operators in the right places.

## 5. Try a change

**Do I have to change the calculator itself to try a different operation?**

1. In the short program, change only the final `-` in the expression to `/`.
2. Which two values are still on the stack immediately before division?
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![The final division uses 17 and 3. The integer answer is 5.](practice.svg)

**Expected output after the change**

```plaintext
Answer 5
```

**Check your answer.** Seventeen and three are waiting. Three goes into seventeen five whole times, with two left over. The calculator returns the integer quotient, so the program prints five. Only the input changed. Every earlier step still gave the same result.

**One more check.** Try `0 3 -`. Expect `Answer -3`. Then try `-3` alone. Our input rules accept one to four digits per number, so that spelling gives `invalid number`.

If the compiler cannot find `postfix.hpp`, check for a second extension such as `.txt` and keep the header next to the source.

[Previous lesson](../085/lesson.md) · [C++ lessons](../index.md) · [Compare the three calculators](../postfix-calculator.md) · [Next lesson](../087/lesson.md)
