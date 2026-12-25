<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/086/script.md

PURPOSE:
  Demonstrate the C++ exercise “Evaluate a complete expression”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 086 · Evaluate a complete expression

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:52 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson86.cpp](lesson86.cpp) · [postfix.hpp](postfix.hpp). Put the shared evaluator beside the main program. Open the unedited example in the editor and keep the result covered.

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

## 0:00–0:31 · Follow one calculation all the way through

*At the Umicom office workstation, Islam points to @image1. The rightmost value is the top of the stack.*

**Islam.** Sammy, we’ve put five on the stack. Why do we leave it there for so long?

**Sammy.** Read the next two numbers. You’ve got one and two, with a plus sign following them. Those are the two most recent values, so add them first. Keep a finger on the five. I’ll ask you for it in a moment.

## 0:31–1:22 · Follow the example

*Show the illustration on @image1. Copy `5 1 2 + 4 * + 3 -`. Write the stack after each operator. Keep the top value on the right. When you have 5 and 12 left, circle the next plus sign.*

![The subtotal 3 becomes 12. Adding the saved 5 makes 17. Subtracting 3 gives 14.](trace.svg)

**Islam.** Is that where the five comes back in?

**Sammy.** Exactly. One plus two gave us three. Three times four gave us twelve. Now we’re ready for five plus twelve. That leaves seventeen. Read the last two tokens and you can finish the subtraction before we open the program.

## 1:22–2:44 · Connect the calculator to a short program

**Islam.** Why include the header and compile just the short file?

**Sammy.** Open the header and you’ll find the complete function there. The include makes that definition available to this program. The word `postfix` before the two colons tells C++ which group of names contains the function we’re calling.

*Switch @image1 to the editor. Zoom to the line below. Start at the call to `postfix::evaluate`. Find the function in the header. Follow a number to `values.push(value)`, an operator to the two removals, and the result to `values.push(result)`. Return to `main` to see how `result.value` is printed. Run the program and pause on the result.*

```cpp
auto result = postfix::evaluate("5 1 2 + 4 * + 3 -");
```

![Editor and PowerShell mock-up for lesson86.cpp showing the initial result.](screen.svg)

```text
Answer 14
```

**Sammy.** Fourteen is the answer to the whole expression. To check it, write `5 + (1 + 2) * 4 - 3` and work from the parentheses out. The stack took care of the grouping for us because we supplied the operators in the right places.

## 2:44–3:52 · Try the change

**Islam.** Do I have to change the calculator itself to try a different operation?

**Sammy.** Leave the longer file alone. Find the expression in the short program. Replace the very last minus sign with a slash. Stop just before that slash and read the last two numbers to me.

*Pause for a prediction. In the short program, change only the final `-` in the expression to `/`. Save, recompile and rerun the program.*

![The final division uses 17 and 3. The integer answer is 5.](practice.svg)

**Sammy.** Seventeen and three are waiting. Three goes into seventeen five whole times, with two left over. The calculator returns the integer quotient, so the program prints five. Only the input changed. Every earlier step still gave the same result.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../085/script.md) · [Recording guide](../index.md) · [Next script](../087/script.md)
