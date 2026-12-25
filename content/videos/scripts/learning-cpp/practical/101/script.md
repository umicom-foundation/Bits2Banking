<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/101/script.md

PURPOSE:
  Demonstrate the C++ exercise “Convert an infix expression to postfix”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 101 · Convert an infix expression to postfix

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson101.cpp](lesson101.cpp) · [infix.hpp](infix.hpp). Save the linked files together. Open the original example. Keep the output covered until the first prediction.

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

## 0:00–0:33 · A space now separates every output token

*At the Umicom office desk, Sara points to @image1. Start with the first row of the illustration.*

**Sara.** Sammy, how do we put the scanner, the stack and the checks together?

**Sammy.** Let’s use an expression we’ve already done by hand. We’ll check the short program first. You’ll see one line asking for the conversion. Then we’ll open the other file and follow a number and a sign along their two different routes.

## 0:33–1:22 · Follow the calculation

*Zoom in on @image1. Trace `2+3*5+4` with two columns on paper. Label them Waiting and Output. Put each number straight into Output. When the second plus arrives, move the multiplication and the first addition to Output. Save the new plus. Copy the final 4 and send the remaining plus. Put one space between each pair of output tokens.*

![The second plus releases two operators. The final output contains seven separate tokens.](trace.svg)

**Sara.** We had a much shorter program for this earlier. What do the extra lines do?

**Sammy.** Try thinking about twelve followed by three. If we print every digit next to the previous digit, the next program might read one hundred and twenty-three. We need a reliable gap between tokens. We also want to remember where a sign came from in case a later calculation fails.

## 1:22–2:32 · Read the C++ program

*Switch @image1 to lesson101.cpp. Highlight the following line.*

```cpp
auto plan = infix::convert("2+3*5+4");
```

**Sara.** What does the pair of square brackets with an ampersand do in `emit`?

**Sammy.** That’s a small function defined inside the converter. The ampersand lets it refer to the surrounding variables. Watch it update the output text and the column list together. Both changes belong to the same result that the converter eventually returns.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing lesson101.cpp and the first result.](screen.svg)

```text
2 3 5 * + 4 +
```

**Sammy.** Read the seven items on the screen. Count four numbers and three signs. The first operation uses three and five. We’ve finished the conversion. To check it yourself, carry out the operations in order and you should get twenty-one.

## 2:32–3:40 · Try the change

**Sara.** Can we change which operation comes first without changing the converter?

**Sammy.** Let’s try it. Which sign now appears first in the output?

*On @image1, make one change. In the short program, put parentheses around `2+3` to give `(2+3)*5+4`. Save, compile again and run the program.*

![The first plus now precedes multiplication.](practice.svg)

```plaintext
2 3 + 5 * 4 +
```

**Sammy.** Put parentheses around the first addition in the short program. It now finishes before the five arrives. Two plus three gives five. Multiply that by five and add four to get twenty-nine. The converter shows that change by moving the first plus.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../100/script.md) · [C++ lesson index](../index.md) · [Compare the three languages](../infix-expressions.md) · [Next script](../102/script.md)
