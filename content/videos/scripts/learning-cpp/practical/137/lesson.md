<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/137/lesson.md

PURPOSE:
  Guide learners through the C++ example. Compare two ways to calculate an answer.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 137 · Compare two ways to calculate an answer

[Video script](script.md) · [lesson137.cpp](lesson137.cpp) · [postfix.hpp](../086/postfix.hpp) · [expression_tree.hpp](../113/expression_tree.hpp) · [operation.hpp](../130/operation.hpp) · [calculate.hpp](../133/calculate.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**What can the earlier stack calculator tell us about the tree calculator?**

A **cross-check** runs the same input through two methods and compares the outcomes. Reuse the [postfix calculator from lesson 86](../086/lesson.md). Use valid postfix expressions with at most 63 tokens. Both methods must receive the same text.

## 1. Compare the answers to the same input

1. Write `0 7 - 3 /`. Predict the result using the division rule from lesson 129.
2. Trace the stack. Replace 0 and 7 with −7. Then divide by 3. Trace the same two steps on the tree.
3. Compare success first. On success compare values. On failure compare the messages and the positions of the operators.

![Zero minus seven gives minus seven. Both methods divide it by three and return minus two.](trace.svg)

**If both programs print the same number, does that prove the number is right?**

Let’s say we had made the same mistake in both. They could agree every single time. That’s why I asked you to work this out on paper first. Now we’ve got your answer, the stack’s answer and the tree’s answer. We can compare all three.

## 2. Prepare the C++ example

Use the [C++ setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Select C++17 and save the main file with the extension `.cpp`.

Save [postfix.hpp](../086/postfix.hpp), [expression_tree.hpp](../113/expression_tree.hpp), [operation.hpp](../130/operation.hpp) and [calculate.hpp](../133/calculate.hpp) in that folder. Keep these files side by side. Create `lesson137.cpp` in the practice folder. Type the example or open [lesson137.cpp](lesson137.cpp).

**lesson137.cpp**

```cpp
#include <iostream>
#include "calculate.hpp"
#include "postfix.hpp"

int main() {
    std::string text = "0 7 - 3 /";
    auto stack = postfix::evaluate(text);
    auto nodes = expression::build(text);
    int root = static_cast<int>(nodes.size()) - 1;
    auto tree = arithmetic::calculate(nodes, root);
    if (stack.ok() && tree.ok() && stack.value == tree.value) {
        std::cout << "Both " << tree.value << '\n';
    } else if (!stack.ok() && !tree.ok() && stack.problem == tree.problem
               && stack.token == static_cast<std::size_t>(tree.index + 1)) {
        std::cout << "Both " << tree.problem << '\n';
    } else {
        std::cout << "Mismatch\n";
        return 1;
    }
    return 0;
}
```

**Read this line again**

```cpp
&& stack.token == static_cast<std::size_t>(tree.index + 1)) {
```

**Why does C++ convert the adjusted index to `std::size_t`?**

The stack calculator numbers its tokens with an unsigned size type. Our tree uses a small signed integer for each position. We already know this is a valid node. We add one to get the token number and compare quantities of the same type.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson137.cpp -o lesson137.exe
.\lesson137.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson137.cpp -o lesson137
./lesson137
```

![Editor and PowerShell mock-up showing lesson137.cpp and the expected result.](screen.svg)

## 4. Read the result

```text
Both -2
```

The stack subtracts before it divides. The tree calculates its left branch before it divides. They both give −2. If you expected −3, look at how the calculator defines its integer quotient.

## 5. Try a change

**How do we compare the answers if neither program has an answer to give us?**

1. Replace `"0 7 - 3 /"` with `"0 7 - 0 /"`. Only the last number changes.
2. Locate the slash by counting tokens from 1 and then nodes from 0.
3. Save the file, compile again and repeat the run command.

![Practice mock-up. Both calculators locate the same division by zero.](practice.svg)

**Expected output after the change**

```plaintext
Both division by zero
```

Compare where they stopped and why. The stack counts tokens from one. The tree numbers nodes from zero. The fifth token is node four. Once we account for that difference, we can tell whether both methods reported the same slash.

**One more check.** Try `"100 100 * 1 -"`. Expect `Both out of range`. The third token and node 2 both identify the star. Invalid token sequences require a separate builder check.

## If you get a different result

If valid values agree but an error gives `Mismatch`, compare the token number with the node index plus one. Keep the messages from the two methods in the same case.

If a local header cannot be found, check that its name matches the include line and that it is beside `lesson137.cpp`.

[Previous lesson](../136/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../tree-evaluation.md) · [Next lesson](../138/lesson.md)
