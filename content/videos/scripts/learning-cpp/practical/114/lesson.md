<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/114/lesson.md

PURPOSE:
  Teach the C++ exercise “Count the leaves recursively”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 114 · Count the leaves recursively

[Video script](script.md) · [lesson114.cpp](lesson114.cpp) · [expression_tree.hpp](../113/expression_tree.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How many numbers are there below the plus sign?**

A **recursive function** calls itself to solve a smaller instance of the same problem. A **base case** is the point where the function can answer without another call. For counting leaves, a number is the base case. It contributes one.

## 1. Add the counts returned by the two children

1. Start at the root of `1 2 3 * +`. Follow the left link. That number contributes one leaf.
2. Follow the right link. The star has two number children, each contributing one. Return 2 for that branch.
3. Add the left count and the right count to get 3.

![Each of the leaves 1, 2 and 3 returns one. The star returns two and the plus returns three.](trace.svg)

**We’re adding counts even though there’s a multiplication sign in the tree. Is that right?**

Yes. Ask the same question at every node. How many numbers are below me? The star has a two on one side and a three on the other. Each is one number. We add those two counts because we want to know how many leaves there are.

## 2. Prepare the C++ example

Follow the [C++ setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use C++17. Save the file with the exact extension `.cpp`.

1. Save [expression_tree.hpp](../113/expression_tree.hpp) from [lesson 113](../113/lesson.md) in the same folder as the short program.
2. Type the main example or save [lesson114.cpp](lesson114.cpp). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**lesson114.cpp**

```cpp
#include <iostream>
#include "expression_tree.hpp"

int leaves(const expression::Tree& nodes, int index) {
    const auto& node = nodes.at(index);
    if (node.left == -1) return 1;
    auto left = leaves(nodes, node.left);
    auto right = leaves(nodes, node.right);
    return left + right;
}

int main() {
    auto nodes = expression::build("1 2 3 * +");
    int root = static_cast<int>(nodes.size()) - 1;
    std::cout << "Leaves " << leaves(nodes, root) << '\n';
    return 0;
}
```

**Read this line again**

```cpp
if (node.left == -1) return 1;
```

**Why pass the vector by reference every time the function calls itself?**

The smaller problem starts at a different index in the same vector. We don’t need another copy of all the nodes. Each call keeps its own index and its own counts, while the reference lets every call read the original tree.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson114.cpp -o lesson114.exe
.\lesson114.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson114.cpp -o lesson114
./lesson114
```

![Editor and PowerShell mock-up showing lesson114.cpp and the first result.](screen.svg)

## 4. Read the result

```text
Leaves 3
```

Three is the number of leaves. The whole tree has five nodes. We didn’t count the two operators as numbers. Notice that the function checks for a leaf before following either link. That’s what brings each branch to an end.

## 5. Try a change

**Does the function still work when there’s no operator at all?**

1. Replace the entire expression inside the quotes with `12`.
2. Does a two-digit number need two leaves?
3. Save, compile again and run the program.

![One token makes one leaf regardless of the number of digits.](practice.svg)

**Expected output after the change**

```plaintext
Leaves 1
```

Start the call at the only node. It has no children, so the function returns one immediately. There’s no second call. Choosing a single number for the input lets us check the stopping rule on its own.

**One more check.** Try `8 8 -`. Both leaves carry the same text, but each has its own position. Expect two leaves.

If a header is missing, check the files in the practice folder. You need `expression_tree.hpp`.

[Previous lesson](../113/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../expression-trees.md) · [Next lesson](../115/lesson.md)
