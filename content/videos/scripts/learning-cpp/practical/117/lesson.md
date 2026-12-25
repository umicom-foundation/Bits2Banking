<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/117/lesson.md

PURPOSE:
  Teach the C++ exercise “Show every group with parentheses”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 117 · Show every group with parentheses

[Video script](script.md) · [lesson117.cpp](lesson117.cpp) · [expression_tree.hpp](../113/expression_tree.hpp) · [grouped.hpp](grouped.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How can we print an expression so that every group is obvious?**

In **inorder**, the operator goes between its left and right subtrees. A plain list of those labels can lose the grouping. We’ll surround every binary operation with parentheses so the printed text shows exactly which parts belong together.

## 1. Enclose each complete operation

1. Write `1` for the left side of the root. A single number needs no parentheses.
2. Format the right side as `(2 * 3)`. Each child contributes its own text.
3. Join both parts with a plus and put parentheses around the whole expression. You get `(1 + (2 * 3))`.

![The pair around two times three stays inside the pair for the entire addition.](trace.svg)

**Do we really need the parentheses around the multiplication?**

For this particular expression the usual precedence rules already tell us what to do. But suppose I give you one plus two in a group and then ask you to multiply by three. Leaving out the parentheses there would change the answer. One rule works for both trees.

## 2. Prepare the C++ example

Follow the [C++ setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use C++17. Save the file with the exact extension `.cpp`.

1. Save [expression_tree.hpp](../113/expression_tree.hpp) from [lesson 113](../113/lesson.md) in the same folder as the short program.
2. Save [grouped.hpp](grouped.hpp) from the formatter listing below beside the builder.
3. Type the main example or save [lesson117.cpp](lesson117.cpp). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**lesson117.cpp**

```cpp
#include <iostream>
#include "grouped.hpp"

int main() {
    auto nodes = expression::build("1 2 3 * +");
    int root = static_cast<int>(nodes.size()) - 1;
    std::cout << expression::grouped(nodes, root) << '\n';
    return 0;
}
```

**Read this line again**

```cpp
std::cout << expression::grouped(nodes, root) << '\n';
```

**Why include another header when we’ve already built the tree?**

Open `grouped.hpp`. It includes the tree definition, then adds one operation that knows how to write the tree as text. That lets us use the same formatting function in the file exercise later without having to copy it into a second program.

**How the formatter works**

1. At a leaf, return the original text.
2. At an operator, format each child separately.
3. Place the operator between those two strings. Wrap the whole result in one pair of parentheses.

**grouped.hpp**

```cpp
#ifndef BTB_GROUPED_HPP
#define BTB_GROUPED_HPP

#include "expression_tree.hpp"

namespace expression {
// Each pair preserves one binary operation when the text is read again.
inline std::string grouped(const Tree& nodes, int index) {
    const auto& node = nodes.at(index);
    if (node.left == -1) return node.text;
    auto left = grouped(nodes, node.left);
    auto right = grouped(nodes, node.right);
    return "(" + left + " " + node.text + " " + right + ")";
}
}

#endif
```

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson117.cpp -o lesson117.exe
.\lesson117.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson117.cpp -o lesson117
./lesson117
```

![Editor and PowerShell mock-up showing lesson117.cpp and the first result.](screen.svg)

## 4. Read the result

```text
(1 + (2 * 3))
```

The inner pair surrounds the product. The outer pair tells us we’ve finished formatting the whole addition. Look at the spacing around the signs. A number can contain several digits and the printed groups are still easy to read.

## 5. Try a change

**Can two trees have the same numbers and signs in the same order but mean different things?**

1. Set the short program’s input to `1 2 + 3 *`.
2. Where will the inner pair of parentheses appear?
3. Save, compile again and run the program.

![The addition now forms the left side of the product.](practice.svg)

**Expected output after the change**

```plaintext
((1 + 2) * 3)
```

Read both lines again and cover just the parentheses. One plus two times three looks the same in both. Uncover them. The first version gives seven. The second gives nine. The extra marks preserve a difference we would otherwise lose.

**One more check.** Try `8 3 2 - -`. Expect `(8 - (3 - 2))`. Removing the inner pair would change the usual left grouping of subtraction.

If a header is missing, check the files in the practice folder. You need `expression_tree.hpp`, `grouped.hpp`.

[Previous lesson](../116/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../expression-trees.md) · [Next lesson](../118/lesson.md)
