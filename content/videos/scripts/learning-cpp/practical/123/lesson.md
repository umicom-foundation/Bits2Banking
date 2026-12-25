<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/123/lesson.md

PURPOSE:
  Teach the C++ exercise “Put a limit on the size of a tree”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 123 · Put a limit on the size of a tree

[Video script](script.md) · [lesson123.cpp](lesson123.cpp) · [expression_tree.hpp](../113/expression_tree.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Why can 32 numbers use all 63 places in our tree?**

For this exercise a complete expression contains numbers and binary operators. Each new number after the first needs an operator to join it to the running expression. Our builder limits the entire tree to 63 nodes to keep the example walks small.

## 1. Each extra term adds two nodes

1. Start with `1`. It takes one node. Append `1 +` to form `1 1 +`. The second number and the plus add two more nodes.
2. Append `1 +` once more. You now have three numbers and two signs. Count five nodes.
3. For 32 numbers there are 31 signs. Add 32 and 31 to find the total of 63.

![Starting at one leaf, two more terms create two addition nodes and two further leaves.](trace.svg)

**Why do we need a limit if the list can grow?**

The list can grow, but some of our functions call themselves for each branch. Keep adding to one side and the tree becomes deeper each time. We chose a small limit so the drawings, traces and recursive calls stay within the scope of this exercise.

## 2. Prepare the C++ example

Follow the [C++ setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use C++17. Save the file with the exact extension `.cpp`.

1. Save [expression_tree.hpp](../113/expression_tree.hpp) from [lesson 113](../113/lesson.md) in the same folder as the short program.
2. Type the main example or save [lesson123.cpp](lesson123.cpp). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**lesson123.cpp**

```cpp
#include <iostream>
#include "expression_tree.hpp"

int main() {
    int terms = 32;
    std::string text = "1";
    for (int i = 1; i < terms; ++i) text += " 1 +";
    try {
        auto nodes = expression::build(text);
        std::cout << "Nodes " << nodes.size() << '\n';
    } catch (const std::invalid_argument& error) {
        std::cout << error.what() << '\n';
    }
    return 0;
}
```

**Read this line again**

```cpp
for (int i = 1; i < terms; ++i) text += " 1 +";
```

**Why does the C++ loop start at one?**

We put a single one into the text before the loop starts. That’s the first term. For thirty-two terms the loop adds thirty-one pairs. Begin at zero with the same limit and you’d add an extra pair before the builder even sees the input.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson123.cpp -o lesson123.exe
.\lesson123.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson123.cpp -o lesson123
./lesson123
```

![Editor and PowerShell mock-up showing lesson123.cpp and the first result.](screen.svg)

## 4. Read the result

```text
Nodes 63
```

The builder accepts the tree at exactly sixty-three nodes. The number thirty-two counts the ones. The other thirty-one nodes are plus signs. If your total is sixty-five, check whether you added one more pair than you intended.

## 5. Try a change

**Does adding one more number mean we go over by just one place?**

1. Change the number of terms from 32 to 33 in the short program.
2. How many nodes would a complete tree need now?
3. Save, compile again and run the program.

![The builder declines the 64th token. A complete tree would need 65 nodes.](practice.svg)

**Expected output after the change**

```plaintext
too many nodes
```

To finish the next addition we’d need two places, one for the number and one for the sign. The builder stops as soon as the next token would take it past sixty-three. It doesn’t need to finish the expression to tell us we’ve gone too far.

**One more check.** Use 31 terms. The answer should be 61 nodes. Keep the number of terms positive. This limit applies to tree nodes, not to the length of the input file.

If a header is missing, check the files in the practice folder. You need `expression_tree.hpp`.

[Previous lesson](../122/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../expression-trees.md) · [Next lesson](../124/lesson.md)
