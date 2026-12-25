<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/139/lesson.md

PURPOSE:
  Guide learners through the C++ example. Write a report for one expression.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 139 · Write a report for one expression

[Video script](script.md) · [lesson139.cpp](lesson139.cpp) · [infix.hpp](../101/infix.hpp) · [expression_tree.hpp](../113/expression_tree.hpp) · [operation.hpp](../130/operation.hpp) · [calculate.hpp](../133/calculate.hpp) · [report.hpp](report.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Why do two different errors both point to column three?**

We’ll give the caller a single **report** for a line of text. It contains a success flag and the text to display. Conversion checks the order of the symbols. The builder checks the tree. The calculator checks each operation.

## 1. Find the stage that raised the message

1. Read `1+2*3` and work out its value. Find the line in the helper that puts an equals sign before a successful answer.
2. Read `2+*3`. After the plus we need a value. The converter stops at the star. No tree is built for this line.
3. Read `12/(3-3)`. The writing is valid. Follow the result from the division back to the column list.

![The star on the second line causes a syntax error. On the third line the slash has a zero divisor.](trace.svg)

**When I see column three, do I always go to the same place in the program to fix it?**

First look at the line you typed. In the second expression I’m pointing to a star straight after a plus. In the third expression the slash is in exactly the right place. It’s the value on the right of that slash that gives us the problem. Read the words after the column number.

## 2. Prepare the C++ example

Use the [C++ setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Select C++17 and save the main file with the extension `.cpp`.

Save [infix.hpp](../101/infix.hpp), [expression_tree.hpp](../113/expression_tree.hpp), [operation.hpp](../130/operation.hpp), [calculate.hpp](../133/calculate.hpp) and [report.hpp](report.hpp) in that folder. Keep these files side by side. Create `lesson139.cpp` in the practice folder. Type the example or open [lesson139.cpp](lesson139.cpp).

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

**Read this line again**

```cpp
auto row = worksheet::report(text);
```

**Why return a structure when the example only prints the text?**

Today I want to show you the message. In the file example I also want to count the lines that failed. Returning the Boolean alongside the text lets the next program count those lines without trying to recognise particular words in a message.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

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

![Editor and PowerShell mock-up showing lesson139.cpp and the expected result.](screen.svg)

## 4. Read the result

```text
= 7
col 3 expected value
col 3 division by zero
```

The first line shows a value. The next two lines both name column 3. The messages tell you which part of the work stopped. Each line starts with a fresh call to the report function.

## 5. Try a change

**Where do we point if I finish typing just after a plus sign?**

1. Replace `"2+*3"` with `"2+"` and `"12/(3-3)"` with `"12/3"` in the list.
2. Look for an error at the end of the second expression and a value for the third.
3. Save the file, compile again and repeat the run command.

![Practice mock-up. The missing value belongs at the end of the second line.](practice.svg)

**Expected output after the change**

```plaintext
= 7
end expected value
= 4
```

That’s an interesting one. There’s no next character for me to point at. We use the word end. Now look at the following expression. There’s a complete division and this time its divisor is three. We should still see the answer four.

**One more check.** Replace the second expression with `""`. Expect `end expected value`. The program has a line to process even when there are no characters on it.

## If you get a different result

If the message after `2+` names a column, check how the helper handles the converter’s column zero. It marks the end of the line.

If a local header cannot be found, check that its name matches the include line and that it is beside `lesson139.cpp`.

[Previous lesson](../138/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../tree-evaluation.md) · [Next lesson](../140/lesson.md)
