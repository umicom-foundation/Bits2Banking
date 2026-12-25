<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/116/lesson.md

PURPOSE:
  Teach the C++ exercise “Read the root first”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 116 · Read the root first

[Video script](script.md) · [lesson116.cpp](lesson116.cpp) · [expression_tree.hpp](../113/expression_tree.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Which operation describes the whole calculation?**

A **traversal** is an order for visiting the nodes. In **preorder**, write the root first, then the left subtree, then the right. The resulting expression is called **prefix** because each operator comes before its operands.

## 1. Write each operator before its children

1. Start at the plus and write `+`. The first child contributes `1`.
2. Visit the star. Write `*` before you visit either of its children.
3. Append `2` and `3`. Read the full prefix expression as `+ 1 * 2 3`.

![The prefix sequence visits plus, one, star, two and three.](trace.svg)

**Does printing the plus first mean we have to do the addition first?**

Imagine reading that line to someone. Add one to the product of two and three. You’ve named the addition first, but you still need the product before you can finish it. We’re describing how the expression is put together. We haven’t asked the computer to calculate it.

## 2. Prepare the C++ example

Follow the [C++ setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use C++17. Save the file with the exact extension `.cpp`.

1. Save [expression_tree.hpp](../113/expression_tree.hpp) from [lesson 113](../113/lesson.md) in the same folder as the short program.
2. Type the main example or save [lesson116.cpp](lesson116.cpp). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**lesson116.cpp**

```cpp
#include <iostream>
#include "expression_tree.hpp"

std::string prefix(const expression::Tree& nodes, int index) {
    const auto& node = nodes.at(index);
    if (node.left == -1) return node.text;
    auto left = prefix(nodes, node.left);
    auto right = prefix(nodes, node.right);
    return node.text + " " + left + " " + right;
}

int main() {
    auto nodes = expression::build("1 2 3 * +");
    int root = static_cast<int>(nodes.size()) - 1;
    std::cout << prefix(nodes, root) << '\n';
    return 0;
}
```

**Read this line again**

```cpp
return node.text + " " + left + " " + right;
```

**The C++ function calls both children first. How can the root still appear first?**

Watch when we actually print. Each call returns a string. Once we have the two smaller strings, we put the current label at the beginning of the combined result. Only `main` prints it. The order of the returned text gives us the prefix expression.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson116.cpp -o lesson116.exe
.\lesson116.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson116.cpp -o lesson116
./lesson116
```

![Editor and PowerShell mock-up showing lesson116.cpp and the first result.](screen.svg)

## 4. Read the result

```text
+ 1 * 2 3
```

Each operator appears just before the two parts it connects. Here the plus has a single number on its left and an entire product on its right. You can see that product begin when you reach the star.

## 5. Try a change

**If I move the parentheses in the original calculation, what will the first sign tell me?**

1. Change the postfix input to `1 2 + 3 *`.
2. Which operator should appear first in prefix order?
3. Save, compile again and run the program.

![Multiplication is now the outermost operation.](practice.svg)

**Expected output after the change**

```plaintext
* + 1 2 3
```

Build the sum first, then multiply it by three. The outer operation is multiplication. That puts the star first, followed by the entire addition and then the three. The order of the numbers stays the same.

**One more check.** Try `8 3 - 2 -`. The result is `- - 8 3 2`. The first sign belongs to the outer subtraction. Every sign in this exercise has two operands.

If a header is missing, check the files in the practice folder. You need `expression_tree.hpp`.

[Previous lesson](../115/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../expression-trees.md) · [Next lesson](../117/lesson.md)
