<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/115/lesson.md

PURPOSE:
  Teach the C++ exercise “Measure the height of a tree”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 115 · Measure the height of a tree

[Video script](script.md) · [lesson115.cpp](lesson115.cpp) · [expression_tree.hpp](../113/expression_tree.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Is a tree with three rows two or three steps high?**

An **edge** is a link between two nodes. Here the **height** of a tree is the largest number of edges on a path from its root to a leaf. Count links as you move down the drawing.

## 1. Count the edges along the longest route

1. From the plus, follow the link to 1. That route has one edge.
2. Start again at the plus. Follow the star and then 3. That route has two edges.
3. The longer route sets the height. At each operator take the larger child height and add one for the link to it.

![The path from plus through the star to 3 contains two edges. The shorter path to 1 contains one.](trace.svg)

**Why don’t we add the two branch heights like we did with the leaves?**

Trace a path from the root down to one number. You can go left or right, but you don’t travel down both sides in a single path. For height, choose whichever side lets you go further. Then include the one step you took to get there.

## 2. Prepare the C++ example

Follow the [C++ setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use C++17. Save the file with the exact extension `.cpp`.

1. Save [expression_tree.hpp](../113/expression_tree.hpp) from [lesson 113](../113/lesson.md) in the same folder as the short program.
2. Type the main example or save [lesson115.cpp](lesson115.cpp). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**lesson115.cpp**

```cpp
#include <iostream>
#include <algorithm>
#include "expression_tree.hpp"

int height(const expression::Tree& nodes, int index) {
    const auto& node = nodes.at(index);
    if (node.left == -1) return 0;
    auto left = height(nodes, node.left);
    auto right = height(nodes, node.right);
    return 1 + std::max(left, right);
}

int main() {
    auto nodes = expression::build("1 2 3 * +");
    int root = static_cast<int>(nodes.size()) - 1;
    std::cout << "Height " << height(nodes, root) << '\n';
    return 0;
}
```

**Read this line again**

```cpp
return 1 + std::max(left, right);
```

**Why did we include the algorithm header for one comparison?**

That header declares `std::max`. Here the two arguments are the heights we’ve already worked out. We use the larger number straight away and add one for the link from the current node to that child.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson115.cpp -o lesson115.exe
.\lesson115.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson115.cpp -o lesson115
./lesson115
```

![Editor and PowerShell mock-up showing lesson115.cpp and the first result.](screen.svg)

## 4. Read the result

```text
Height 2
```

You can see three rows and a height of two. Hold a finger on the root and count each move, first to the star, then to the number. The starting point doesn’t cost a move.

## 5. Try a change

**What height does a single number have?**

1. Replace the expression inside the quotes with `7`.
2. How many edges can you follow in a tree with just one node?
3. Save, compile again and run the program.

![The root is also a leaf. Its height is zero.](practice.svg)

**Expected output after the change**

```plaintext
Height 0
```

There’s one row but no link to follow. That gives us a height of zero. Compare that with the previous lesson. The very same leaf contributes one to the leaf count and zero to the height. The question determines the base case.

**One more check.** Try `1 2 + 3 + 4 +`. The final plus sits above two earlier additions. Expect a height of 3. Compare it with `1 2 + 3 4 + +`, whose height is 2.

If a header is missing, check the files in the practice folder. You need `expression_tree.hpp`.

[Previous lesson](../114/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../expression-trees.md) · [Next lesson](../116/lesson.md)
