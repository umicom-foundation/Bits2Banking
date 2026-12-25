<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/119/lesson.md

PURPOSE:
  Teach the C++ exercise “Read a tree one level at a time”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 119 · Read a tree one level at a time

[Video script](script.md) · [lesson119.cpp](lesson119.cpp) · [expression_tree.hpp](../113/expression_tree.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**What changes if we read across a row before moving down?**

A **queue** removes the item that has waited longest. That gives us **level order**, also called breadth-first traversal. We visit the root, then its children, then the next row. Add the left child before the right child.

## 1. Visit each row from left to right

1. Put the root in a queue. Remove the plus, write it down and add its two children in order.
2. Remove 1 and then the star. Only the star has children, so add 2 and 3.
3. Read 2 and 3. The queue is now empty and the result is `+ 1 * 2 3`.

![The first row contains plus. The second contains one and star. The third contains two and three.](trace.svg)

**This looks exactly like our prefix expression. Have we done the same thing twice?**

In this particular drawing the left side ends at one. That lets both methods reach the star at the same point. Put a group on the left instead. Now one method will go down into that group while the other will finish reading the current row.

## 2. Prepare the C++ example

Follow the [C++ setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use C++17. Save the file with the exact extension `.cpp`.

1. Save [expression_tree.hpp](../113/expression_tree.hpp) from [lesson 113](../113/lesson.md) in the same folder as the short program.
2. Type the main example or save [lesson119.cpp](lesson119.cpp). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**lesson119.cpp**

```cpp
#include <iostream>
#include <queue>
#include "expression_tree.hpp"

int main() {
    auto nodes = expression::build("1 2 3 * +");
    std::queue<int> pending;
    pending.push(static_cast<int>(nodes.size()) - 1);
    std::string order;
    while (!pending.empty()) {
        int index = pending.front();
        pending.pop();
        const auto& node = nodes.at(index);
        if (!order.empty()) order += ' ';
        order += node.text;
        if (node.left != -1) {
            pending.push(node.left);
            pending.push(node.right);
        }
    }
    std::cout << order << '\n';
    return 0;
}
```

**Read this line again**

```cpp
int index = pending.front();
```

**Both the stack and queue have a `pop`. What have we changed?**

Look at the line just above the removal. With a queue we read the front, which holds the oldest waiting item. New children join at the back. A stack would give us the latest item instead, so the same removal name can lead to a different visit order.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson119.cpp -o lesson119.exe
.\lesson119.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson119.cpp -o lesson119
./lesson119
```

![Editor and PowerShell mock-up showing lesson119.cpp and the first result.](screen.svg)

## 4. Read the result

```text
+ 1 * 2 3
```

Read the first line of the diagram, then the second, then the third. You’ll get the printed sequence. We’re using it to inspect the shape of the tree. In general, feeding a level-order listing to a prefix calculator would be a mistake.

## 5. Try a change

**How can we find an example where the two orders are different?**

1. Use `1 2 + 3 *` as the postfix input.
2. Is the node beside the plus visited before or after its children?
3. Save, compile again and run the program.

![The 3 shares a level with the plus. Both precede 1 and 2.](practice.svg)

**Expected output after the change**

```plaintext
* + 3 1 2
```

Put the addition on the left of a multiplication. The root is now a star. Directly below it are a plus and a three. The queue reaches that three before the children of the plus. Preorder would have gone down to one and two first.

**One more check.** For `1 2 + 3 *`, compare the level order `* + 3 1 2` with the prefix expression `* + 1 2 3` from lesson 116.

If a header is missing, check the files in the practice folder. You need `expression_tree.hpp`.

[Previous lesson](../118/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../expression-trees.md) · [Next lesson](../120/lesson.md)
