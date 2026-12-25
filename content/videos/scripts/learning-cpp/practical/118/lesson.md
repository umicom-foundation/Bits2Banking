<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/118/lesson.md

PURPOSE:
  Teach the C++ exercise “Visit both children before the operator”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 118 · Visit both children before the operator

[Video script](script.md) · [lesson118.cpp](lesson118.cpp) · [expression_tree.hpp](../113/expression_tree.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How can we recover the original postfix instructions from the tree?**

In **postorder**, visit the left subtree, then the right subtree, then the operator. An evaluator reading the resulting line will have both operands available by the time it reaches their sign.

## 1. Write an operator after both of its children

1. Write 1 from the left of the plus. Leave room for the right side.
2. At the star, write its two children before the sign. That gives `2 3 *`.
3. Write the plus last. Compare `1 2 3 * +` with the original input.

![The postorder sequence visits one, two, three, star and plus.](trace.svg)

**If we’re going to end up with the same expression, why go through the tree?**

It’s a useful check. We read the expression once to create the links. Now we follow those links to rebuild the instructions. If we attached a child on the wrong side or printed an operator too early, the difference can show up in that second line.

## 2. Prepare the C++ example

Follow the [C++ setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use C++17. Save the file with the exact extension `.cpp`.

1. Save [expression_tree.hpp](../113/expression_tree.hpp) from [lesson 113](../113/lesson.md) in the same folder as the short program.
2. Type the main example or save [lesson118.cpp](lesson118.cpp). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**lesson118.cpp**

```cpp
#include <iostream>
#include "expression_tree.hpp"

std::string postfix(const expression::Tree& nodes, int index) {
    const auto& node = nodes.at(index);
    if (node.left == -1) return node.text;
    auto left = postfix(nodes, node.left);
    auto right = postfix(nodes, node.right);
    return left + " " + right + " " + node.text;
}

int main() {
    auto nodes = expression::build("1 2 3 * +");
    int root = static_cast<int>(nodes.size()) - 1;
    std::cout << postfix(nodes, root) << '\n';
    return 0;
}
```

**Read this line again**

```cpp
return left + " " + right + " " + node.text;
```

**How much has changed since our prefix function?**

Look at the two calls for the left and right subtrees. They still work the same way. The important change is in the return expression. Put the left text first, then the right text and finally the current node’s sign. That gives us postfix order.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson118.cpp -o lesson118.exe
.\lesson118.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson118.cpp -o lesson118
./lesson118
```

![Editor and PowerShell mock-up showing lesson118.cpp and the first result.](screen.svg)

## 4. Read the result

```text
1 2 3 * +
```

The output matches the original five tokens. Each operator follows both of its operands. Look for the star between the three and the plus. That’s where the right branch finishes and the whole addition becomes possible.

## 5. Try a change

**What would show up if we accidentally reversed the children?**

1. Replace the input with `8 3 - 2 -`.
2. Where should the first minus sign appear?
3. Save, compile again and run the program.

![The first subtraction finishes before the final 2 is visited.](practice.svg)

**Expected output after the change**

```plaintext
8 3 - 2 -
```

Use two subtractions and watch where the first minus goes. The eight and three have to come before it. Then the two arrives, followed by the final subtraction. Reversing the children would give us a different sequence of instructions.

**One more check.** Try `12 3 /`. The output should preserve the number twelve as a single token. Compare tokens if you vary the spaces in the input. The output uses one space between items.

If a header is missing, check the files in the practice folder. You need `expression_tree.hpp`.

[Previous lesson](../117/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../expression-trees.md) · [Next lesson](../119/lesson.md)
