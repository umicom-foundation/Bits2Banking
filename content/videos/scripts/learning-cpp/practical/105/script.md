<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/105/script.md

PURPOSE:
  Demonstrate the C++ exercise “Point to the operator that failed”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 105 · Point to the operator that failed

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson105.cpp](lesson105.cpp) · [infix.hpp](../101/infix.hpp) · [postfix.hpp](../086/postfix.hpp). Save the linked files together. Open the original example. Keep the output covered until the first prediction.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson105.cpp -o lesson105.exe
.\lesson105.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson105.cpp -o lesson105
./lesson105
```

## 0:00–0:33 · Match the fifth output token to its original column

*At the Umicom office desk, Islam points to @image1. Start with the first row of the illustration.*

**Islam.** Sammy, how does a failure at token 5 lead us back to column 3?

**Sammy.** Here’s what’s on my screen. I’ve got a five in the message and a three in the original expression. I’ll put the two lines one above the other. Follow the slash as we move it, and keep its original position on a separate line.

![The slash in column 3 follows the highlighted line to token 5. Each arrow begins at the first character of its token.](columns.svg)

*Show the diagram on @image1. Find the slash in the bottom row and follow its line upwards. Its position in the original text stays on record even after the operators move.*

## 0:33–1:22 · Follow the calculation

*Zoom in on @image1. Number the columns of `12/(3-3)` from 1 to 8. The slash sits in column 3. Write `12 3 3 - /`. Beneath those five tokens write the starting columns `1 5 7 6 3`. The division fails at token 5. Read the fifth entry in the column list to find the original slash.*

![The slash moves from column 3 of the original text to token 5 of the postfix expression.](trace.svg)

**Islam.** Why are we pointing at the slash when the subtraction produced zero?

**Sammy.** Zero is a valid answer to three minus three. We could multiply twelve by that zero without any problem. The operation that fails is division. Moving the slash to the end of the postfix expression changed its position, so we kept its original column as well.

## 1:22–2:32 · Read the C++ program

*Switch @image1 to lesson105.cpp. Highlight the following line.*

```cpp
auto column = plan.columns.at(answer.token - 1);
```

**Islam.** Why use `at` and subtract one first?

**Sammy.** The token count starts at one. The vector begins at index zero. We only enter this branch for a positive token, so subtracting one gives a usable index for our mapping. The `at` call also checks that the index is inside the vector.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing lesson105.cpp and the first result.](screen.svg)

```text
Token 5
Column 3 division by zero
```

**Sammy.** The first number tells us where the evaluator stopped. The second tells us where to look in the original text. For a zero-based list, entry four is the fifth item. Its value is three, the column of the slash.

## 2:32–3:40 · Try the change

**Islam.** If I change the divisor, do I need to change that list of positions myself?

**Sammy.** Let’s try it. Does the new divisor allow the calculation to finish?

*On @image1, make one change. Replace the last 3 with 1 to make `12/(3-1)`. Save, compile again and run the program.*

![The divisor is two. Twelve divided by two is six.](practice.svg)

```plaintext
Answer 6
```

**Sammy.** No. The converter builds it again every time it reads a line. This time three minus one gives two, and twelve divided by two gives six. The successful path prints the answer without looking up an error position.

## Source for the recording

**lesson105.cpp**

```cpp
#include <iostream>
#include "infix.hpp"
#include "postfix.hpp"

int main() {
    auto plan = infix::convert("12/(3-3)");
    if (!plan.ok()) {
        std::cout << plan.problem << '\n';
        return 0;
    }
    auto answer = postfix::evaluate(plan.postfix);
    if (answer.ok()) {
        std::cout << "Answer " << answer.value << '\n';
    } else if (answer.token > 0) {
        auto column = plan.columns.at(answer.token - 1);
        std::cout << "Token " << answer.token << '\n';
        std::cout << "Column " << column << " " << answer.problem << '\n';
    } else {
        std::cout << answer.problem << '\n';
    }
    return 0;
}
```

[Practise the example](lesson.md) · [Previous script](../104/script.md) · [C++ lesson index](../index.md) · [Compare the three languages](../infix-expressions.md) · [Next script](../106/script.md)
