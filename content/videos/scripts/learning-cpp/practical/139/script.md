<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/139/script.md

PURPOSE:
  Present the C++ demonstration. Write a report for one expression.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 139 · Write a report for one expression

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson139.cpp](lesson139.cpp) · [infix.hpp](../101/infix.hpp) · [expression_tree.hpp](../113/expression_tree.hpp) · [operation.hpp](../130/operation.hpp) · [calculate.hpp](../133/calculate.hpp) · [report.hpp](report.hpp). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson139.cpp -o lesson139.exe
.\lesson139.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson139.cpp -o lesson139
./lesson139
```

## 0:00–0:34 · Convert, build and calculate

*Adam turns to Sammy. Show @image1 full screen. Leave time to read the first expression.*

**Adam.** Sammy, I’ve got two messages pointing at column three. Have I made the same mistake twice?

**Sammy.** Let me see the two lines. They do both point to column three. I’ll put them next to each other. On one line the program didn’t even get as far as doing arithmetic. On the other it got all the way to the division.

## 0:34–1:23 · Find the stage that raised the message

*Zoom in on @image1. Read `1+2*3` and work out its value. Find the line in the helper that puts an equals sign before a successful answer. Read `2+*3`. After the plus we need a value. The converter stops at the star. No tree is built for this line. Read `12/(3-3)`. The writing is valid. Follow the result from the division back to the column list.*

![The star on the second line causes a syntax error. On the third line the slash has a zero divisor.](trace.svg)

**Adam.** When I see column three, do I always go to the same place in the program to fix it?

**Sammy.** First look at the line you typed. In the second expression I’m pointing to a star straight after a plus. In the third expression the slash is in exactly the right place. It’s the value on the right of that slash that gives us the problem. Read the words after the column number.

## 1:23–2:33 · Read the C++ program

*Switch @image1 to the editor. Highlight this line in `lesson139.cpp`.*

```cpp
auto row = worksheet::report(text);
```

**Adam.** Why return a structure when the example only prints the text?

**Sammy.** Today I want to show you the message. In the file example I also want to count the lines that failed. Returning the Boolean alongside the text lets the next program count those lines without trying to recognise particular words in a message.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing lesson139.cpp and the expected result.](screen.svg)

```text
= 7
col 3 expected value
col 3 division by zero
```

**Sammy.** Read the three reports. The first gives us seven. The second says it expected a value. The third tells us the divisor is zero. We’ve got three different outcomes from the same call.

## 2:33–3:40 · Try the change

**Adam.** Where do we point if I finish typing just after a plus sign?

*On @image1 change the example. Replace `"2+*3"` with `"2+"` and `"12/(3-3)"` with `"12/3"` in the list. Look for an error at the end of the second expression and a value for the third. Save, compile and run again.*

![Practice mock-up. The missing value belongs at the end of the second line.](practice.svg)

```plaintext
= 7
end expected value
= 4
```

**Sammy.** That’s an interesting one. There’s no next character for me to point at. We use the word end. Now look at the following expression. There’s a complete division and this time its divisor is three. We should still see the answer four.

**Sammy.** Try an empty string in the middle. We still need a report for that line, and we still want the following answer.

## Files for the demonstration

**`report.hpp`**

The converter supplies a message for incorrect syntax. The builder can reject a tree that exceeds its size limit. For a valid tree, use the index returned by the calculation to find the original column.

```cpp
#ifndef BTB_REPORT_HPP
#define BTB_REPORT_HPP

#include "calculate.hpp"
#include "infix.hpp"

namespace worksheet {
struct Row {
    bool ok;
    std::string text;
};

inline Row report(const std::string& text) {
    auto plan = infix::convert(text);
    if (!plan.ok()) {
        auto place = plan.column ? "col " + std::to_string(plan.column) : "end";
        return {false, place + " " + plan.problem};
    }
    try {
        auto nodes = expression::build(plan.postfix);
        int root = static_cast<int>(nodes.size()) - 1;
        auto result = arithmetic::calculate(nodes, root);
        if (result.ok()) return {true, "= " + std::to_string(result.value)};
        // The builder appends exactly one node per postfix token.
        auto column = plan.columns.at(result.index);
        return {false, "col " + std::to_string(column) + " " + result.problem};
    } catch (const std::invalid_argument& error) {
        return {false, error.what()};
    }
}
}

#endif
```

**lesson139.cpp**

```cpp
#include <iostream>
#include "report.hpp"

int main() {
    const std::string lines[] = {"1+2*3", "2+*3", "12/(3-3)"};
    for (const auto& text : lines) {
        auto row = worksheet::report(text);
        std::cout << row.text << '\n';
    }
    return 0;
}
```

[Practise the example](lesson.md) · [Previous script](../138/script.md) · [C++ lesson index](../index.md) · [Compare the three languages](../tree-evaluation.md) · [Next script](../140/script.md)
