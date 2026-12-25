<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/137/script.md

PURPOSE:
  Present the C++ demonstration. Compare two ways to calculate an answer.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 137 · Compare two ways to calculate an answer

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson137.cpp](lesson137.cpp) · [postfix.hpp](../086/postfix.hpp) · [expression_tree.hpp](../113/expression_tree.hpp) · [operation.hpp](../130/operation.hpp) · [calculate.hpp](../133/calculate.hpp). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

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

## 0:00–0:34 · Compare failures as well as values

*Islam turns to Sammy. Show @image1 full screen. Leave time to read the first expression.*

**Islam.** Hey Sammy, we already wrote a calculator with a stack. Could we use it to check this one?

**Sammy.** Let’s do that. I’ll pass the same line to both programs. I’ve chosen a subtraction followed by a division because it gives us a negative answer. Before we compare anything, write down what you think each program should give us.

## 0:34–1:23 · Compare the answers to the same input

*Zoom in on @image1. Write `0 7 - 3 /`. Predict the result using the division rule from lesson 129. Trace the stack. Replace 0 and 7 with −7. Then divide by 3. Trace the same two steps on the tree. Compare success first. On success compare values. On failure compare the messages and the positions of the operators.*

![Zero minus seven gives minus seven. Both methods divide it by three and return minus two.](trace.svg)

**Islam.** If both programs print the same number, does that prove the number is right?

**Sammy.** Let’s say we had made the same mistake in both. They could agree every single time. That’s why I asked you to work this out on paper first. Now we’ve got your answer, the stack’s answer and the tree’s answer. We can compare all three.

## 1:23–2:33 · Read the C++ program

*Switch @image1 to the editor. Highlight this line in `lesson137.cpp`.*

```cpp
&& stack.token == static_cast<std::size_t>(tree.index + 1)) {
```

**Islam.** Why does C++ convert the adjusted index to std::size_t?

**Sammy.** The stack calculator numbers its tokens with an unsigned size type. Our tree uses a small signed integer for each position. We already know this is a valid node. We add one to get the token number and compare quantities of the same type.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing lesson137.cpp and the expected result.](screen.svg)

```text
Both -2
```

**Sammy.** Both say minus two. The stack used the last two numbers it had saved. The tree followed its left and right links. We can see that the two methods arrived at the answer we predicted.

## 2:33–3:40 · Try the change

**Islam.** How do we compare the answers if neither program has an answer to give us?

*On @image1 change the example. Replace `"0 7 - 3 /"` with `"0 7 - 0 /"`. Only the last number changes. Locate the slash by counting tokens from 1 and then nodes from 0. Save, compile and run again.*

![Practice mock-up. Both calculators locate the same division by zero.](practice.svg)

```plaintext
Both division by zero
```

**Sammy.** Compare where they stopped and why. The stack counts tokens from one. The tree numbers nodes from zero. The fifth token is node four. Once we account for that difference, we can tell whether both methods reported the same slash.

**Sammy.** Change the input to a product outside our range. See whether both programs stop at the multiplication, even when the last operation would bring the answer back inside the limit.

## Files for the demonstration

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

[Practise the example](lesson.md) · [Previous script](../136/script.md) · [C++ lesson index](../index.md) · [Compare the three languages](../tree-evaluation.md) · [Next script](../138/script.md)
