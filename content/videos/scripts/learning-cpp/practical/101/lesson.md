<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/101/lesson.md

PURPOSE:
  Teach the C++ exercise “Convert an infix expression to postfix”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 101 · Convert an infix expression to postfix

[Video script](script.md) · [lesson101.cpp](lesson101.cpp) · [infix.hpp](infix.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How do we put the scanner, the stack and the checks together?**

The **shunting yard algorithm** translates an infix expression into postfix order. The converter reads numbers, checks what may come next and stores operators until they can be sent to the output. It also records the original column of each output token.

## 1. A space now separates every output token

1. Trace `2+3*5+4` with two columns on paper. Label them Waiting and Output. Put each number straight into Output.
2. When the second plus arrives, move the multiplication and the first addition to Output. Save the new plus.
3. Copy the final 4 and send the remaining plus. Put one space between each pair of output tokens.

![The second plus releases two operators. The final output contains seven separate tokens.](trace.svg)

**We had a much shorter program for this earlier. What do the extra lines do?**

Try thinking about twelve followed by three. If we print every digit next to the previous digit, the next program might read one hundred and twenty-three. We need a reliable gap between tokens. We also want to remember where a sign came from in case a later calculation fails.

## 2. Prepare the C++ example

Follow the [C++ setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use C++17. Save the file with the exact extension `.cpp`.

1. Save [infix.hpp](infix.hpp) from the listing below in the same folder as the short program.
2. Type the main example or save [lesson101.cpp](lesson101.cpp). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**lesson101.cpp**

```cpp
#include <iostream>
#include "infix.hpp"

int main() {
    auto plan = infix::convert("2+3*5+4");
    if (plan.ok()) {
        std::cout << plan.postfix << '\n';
    } else {
        std::cout << plan.problem << '\n';
    }
    return 0;
}
```

**Read this line again**

```cpp
auto plan = infix::convert("2+3*5+4");
```

**What does the pair of square brackets with an ampersand do in `emit`?**

That’s a small function defined inside the converter. The ampersand lets it refer to the surrounding variables. Watch it update the output text and the column list together. Both changes belong to the same result that the converter eventually returns.

**Reading the converter**

1. Find `Result`. A successful conversion carries the postfix text and a list of its original columns. An error carries a message and a column, or zero for the end of the line.
2. Start at `convert`. Follow the first number through the digit loop. Look for the check that limits a number to four digits.
3. Trace the plus sign onto the stack. Look for the comparison that sends earlier signs on a tie.
4. Find the branch for a closing parenthesis. The loop stops at the opening marker. Only the signs inside the group go to the output.
5. Read the last few lines. If a value is missing or an opening is left over, the function reports a problem. Otherwise it returns the completed output.

**infix.hpp**

```cpp
#ifndef BTB_INFIX_HPP
#define BTB_INFIX_HPP

#include <cstddef>
#include <stack>
#include <string>
#include <vector>

namespace infix {
struct Result {
    std::string postfix;
    std::vector<std::size_t> columns;
    std::size_t column;
    std::string problem;
    bool ok() const { return problem.empty(); }
};

struct Symbol {
    char sign;
    std::size_t column;
};

inline int priority(char op) {
    return (op == '*' || op == '/') ? 2 : 1;
}

inline Result convert(const std::string& text) {
    Result out{"", {}, 0, ""};
    std::stack<Symbol> ops;
    bool needValue = true;

    // Keep each token and its original column together when order changes.
    auto emit = [&](const std::string& word, std::size_t column) {
        if (!out.postfix.empty()) out.postfix += ' ';
        out.postfix += word;
        out.columns.push_back(column);
    };
    auto sendTop = [&]() {
        auto op = ops.top();
        ops.pop();
        emit(std::string(1, op.sign), op.column);
    };

    std::size_t i = 0;
    while (i < text.size()) {
        std::size_t start = i;
        char ch = text[i++];
        if (ch == ' ' || ch == '\r') continue;
        if (ch >= '0' && ch <= '9') {
            if (!needValue) return {"", {}, start + 1, "expected operator"};
            while (i < text.size() && text[i] >= '0' && text[i] <= '9') ++i;
            if (i - start > 4) return {"", {}, start + 1, "number too long"};
            emit(text.substr(start, i - start), start + 1);
            needValue = false;
        } else if (ch == '(') {
            if (!needValue) return {"", {}, start + 1, "expected operator"};
            ops.push({ch, start + 1});
        } else if (ch == ')') {
            if (needValue) return {"", {}, start + 1, "expected value"};
            while (!ops.empty() && ops.top().sign != '(') sendTop();
            if (ops.empty()) return {"", {}, start + 1, "extra close"};
            ops.pop();
        } else if (ch == '+' || ch == '-' || ch == '*' || ch == '/') {
            if (needValue) return {"", {}, start + 1, "expected value"};
            // All four operators group from the left on a tie.
            while (!ops.empty() && ops.top().sign != '(' &&
                   priority(ops.top().sign) >= priority(ch)) sendTop();
            ops.push({ch, start + 1});
            needValue = true;
        } else {
            return {"", {}, start + 1, "unknown symbol"};
        }
    }
    if (needValue) return {"", {}, 0, "expected value"};
    while (!ops.empty()) {
        if (ops.top().sign == '(') return {"", {}, ops.top().column, "unclosed"};
        sendTop();
    }
    return out;
}
}

#endif
```

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson101.cpp -o lesson101.exe
.\lesson101.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson101.cpp -o lesson101
./lesson101
```

![Editor and PowerShell mock-up showing lesson101.cpp and the first result.](screen.svg)

## 4. Read the result

```text
2 3 5 * + 4 +
```

Read the seven items on the screen. Count four numbers and three signs. The first operation uses three and five. We’ve finished the conversion. To check it yourself, carry out the operations in order and you should get twenty-one.

## 5. Try a change

**Can we change which operation comes first without changing the converter?**

1. In the short program, put parentheses around `2+3` to give `(2+3)*5+4`.
2. Which sign now appears first in the output?
3. Save, compile again and run the program.

![The first plus now precedes multiplication.](practice.svg)

**Expected output after the change**

```plaintext
2 3 + 5 * 4 +
```

Put parentheses around the first addition in the short program. It now finishes before the five arrives. Two plus three gives five. Multiply that by five and add four to get twenty-nine. The converter shows that change by moving the first plus.

**One more check.** Try `12+3*5`. Expect `12 3 5 * +`. The two digits of twelve must remain together. If you see `1235*+`, check that you ran the new program.

If a header is missing, check that `infix.hpp` is in the practice folder.

[Previous lesson](../100/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../infix-expressions.md) · [Next lesson](../102/lesson.md)
