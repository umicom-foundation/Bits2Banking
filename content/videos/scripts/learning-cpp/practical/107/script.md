<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/107/script.md

PURPOSE:
  Demonstrate the C++ exercise “Check an intermediate result”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 107 · Check an intermediate result

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson107.cpp](lesson107.cpp) · [infix.hpp](../101/infix.hpp) · [postfix.hpp](../086/postfix.hpp). Save the linked files together. Open the original example. Keep the output covered until the first prediction.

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

## 0:00–0:33 · Check the limit after each operation

*At the Umicom office desk, Sara points to @image1. Start with the first row of the illustration.*

**Sara.** Sammy, why does the calculator reject `100*100-1` when the answer would be 9999?

**Sammy.** You’ve worked it out correctly. A hundred times a hundred, less one, gives nine thousand nine hundred and ninety-nine. Now stop just before you take the one away. What number did you have to hold on to at that point?

## 0:33–1:22 · Follow the calculation

*Zoom in on @image1. Convert `100*100-1` into `100 100 * 1 -`. Stop at the star. Its product is 10000. Compare that number with the maximum of 9999. The subtraction has not run. Find the star in the original input and record its column.*

![The first product is 10000 and exceeds the limit. Subtracting one before multiplying gives 9900.](trace.svg)

**Sara.** Could we do the subtraction first and avoid the error?

**Sammy.** You could write a different expression. But look at what that would mean. If you subtract one from the second hundred before multiplying, you’ve reduced the product by a hundred. In the original expression you wanted to reduce it by only one. Those are different calculations.

## 1:22–2:32 · Read the C++ program

*Switch @image1 to lesson107.cpp. Highlight the following line.*

```cpp
auto answer = postfix::evaluate(plan.postfix);
```

**Sara.** Where in the C++ code is the limit actually applied?

**Sammy.** Open the evaluator header from lesson 86 and find the comparison with nine thousand nine hundred and ninety-nine. It happens after the multiplication and before the value is pushed. Our short program reads the resulting problem and translates its token back to a column.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing lesson107.cpp and the first result.](screen.svg)

```text
Column 4 out of range
```

**Sammy.** Column four contains the star. Its two inputs are valid, and the converter arranged the signs correctly. The evaluator rejected the product. That tells us exactly which stage applied the limit.

## 2:32–3:40 · Try the change

**Sara.** What would the other calculation actually give us?

**Sammy.** Let’s try it. What is the largest value calculated now?

*On @image1, make one change. Put parentheses around the subtraction to give `100*(100-1)`. Save, compile again and run the program.*

![Computing 99 first keeps the new product within the limit.](practice.svg)

```plaintext
Answer 9900
```

**Sammy.** Put the subtraction inside parentheses. One hundred minus one gives ninety-nine. Multiplying by one hundred now gives nine thousand nine hundred. We can accept that result, but we’ve changed the arithmetic. Don’t use a change of grouping as a general fix for a range error.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../106/script.md) · [C++ lesson index](../index.md) · [Compare the three languages](../infix-expressions.md) · [Next script](../108/script.md)
