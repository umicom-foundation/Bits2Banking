<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/107/lesson.md

PURPOSE:
  Teach the C++ exercise “Check an intermediate result”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 107 · Check an intermediate result

[Video script](script.md) · [lesson107.cpp](lesson107.cpp) · [infix.hpp](../101/infix.hpp) · [postfix.hpp](../086/postfix.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Why does the calculator reject `100*100-1` when the answer would be 9999?**

A limit can apply to every **intermediate result**. Lesson 86 accepts values from −9999 to 9999. Any operation that leaves this interval stops the calculation, even if a later step would return to the interval.

## 1. Check the limit after each operation

1. Convert `100*100-1` into `100 100 * 1 -`.
2. Stop at the star. Its product is 10000. Compare that number with the maximum of 9999.
3. The subtraction has not run. Find the star in the original input and record its column.

![The first product is 10000 and exceeds the limit. Subtracting one before multiplying gives 9900.](trace.svg)

**Could we do the subtraction first and avoid the error?**

You could write a different expression. But look at what that would mean. If you subtract one from the second hundred before multiplying, you’ve reduced the product by a hundred. In the original expression you wanted to reduce it by only one. Those are different calculations.

## 2. Prepare the C++ example

Follow the [C++ setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use C++17. Save the file with the exact extension `.cpp`.

1. Save [infix.hpp](../101/infix.hpp) from [lesson 101](../101/lesson.md) in the same folder as the short program.
2. Keep [postfix.hpp](../086/postfix.hpp) from [lesson 86](../086/lesson.md) in that folder too. This file does the arithmetic.
3. Type the main example or save [lesson107.cpp](lesson107.cpp). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**lesson107.cpp**

```cpp
#include <iostream>
#include "infix.hpp"
#include "postfix.hpp"

int main() {
    auto plan = infix::convert("100*100-1");
    if (!plan.ok()) {
        std::cout << plan.problem << '\n';
        return 0;
    }
    auto answer = postfix::evaluate(plan.postfix);
    if (answer.ok()) {
        std::cout << "Answer " << answer.value << '\n';
    } else if (answer.token > 0) {
        auto column = plan.columns.at(answer.token - 1);
        std::cout << "Column " << column << " " << answer.problem << '\n';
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

**Where in the C++ code is the limit actually applied?**

Open the evaluator header from lesson 86 and find the comparison with nine thousand nine hundred and ninety-nine. It happens after the multiplication and before the value is pushed. Our short program reads the resulting problem and translates its token back to a column.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson107.cpp -o lesson107.exe
.\lesson107.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson107.cpp -o lesson107
./lesson107
```

![Editor and PowerShell mock-up showing lesson107.cpp and the first result.](screen.svg)

## 4. Read the result

```text
Column 4 out of range
```

Column four contains the star. Its two inputs are valid, and the converter arranged the signs correctly. The evaluator rejected the product. That tells us exactly which stage applied the limit.

## 5. Try a change

**What would the other calculation actually give us?**

1. Put parentheses around the subtraction to give `100*(100-1)`.
2. What is the largest value calculated now?
3. Save, compile again and run the program.

![Computing 99 first keeps the new product within the limit.](practice.svg)

**Expected output after the change**

```plaintext
Answer 9900
```

Put the subtraction inside parentheses. One hundred minus one gives ninety-nine. Multiplying by one hundred now gives nine thousand nine hundred. We can accept that result, but we’ve changed the arithmetic. Don’t use a change of grouping as a general fix for a range error.

**One more check.** Use `9999*1-1`. The product is exactly at the permitted limit. The subtraction should then give 9998. Try `9999+1` to check the upper boundary.

If a header is missing, check that `infix.hpp` and `postfix.hpp` are in the practice folder.

[Previous lesson](../106/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../infix-expressions.md) · [Next lesson](../108/lesson.md)
