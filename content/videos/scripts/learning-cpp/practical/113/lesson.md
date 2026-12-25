<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/113/lesson.md

PURPOSE:
  Teach the C++ exercise “Build a tree from postfix tokens”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 113 · Build a tree from postfix tokens

[Video script](script.md) · [lesson113.cpp](lesson113.cpp) · [expression_tree.hpp](expression_tree.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How do we turn `1 2 3 * +` into the five nodes we drew?**

The **tree builder** reads one token at a time. It stores each new node in a list and keeps the root indices of unfinished trees on a stack. When it succeeds, the last node in the list is the root of the whole tree.

## 1. Join the most recent two roots at each operator

1. Write down indices 0, 1 and 2 for the three numbers. Put all three indices on the stack.
2. At `*`, remove 2 for the right side and 1 for the left. Save the new star at index 3. The stack now holds 0 and 3.
3. At `+`, remove 3 and 0. Save the new plus at 4 with left index 0 and right index 3.

![Index 3 joins nodes 1 and 2. Index 4 joins nodes 0 and 3.](trace.svg)

**How can one number on the stack stand for the whole multiplication?**

Look at index three. That node remembers both children. Each of those children already has its own place in the list. When the plus sign arrives, it only needs the address in our list where the product starts. Nothing underneath the star has to be copied.

## 2. Prepare the C++ example

Follow the [C++ setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use C++17. Save the file with the exact extension `.cpp`.

1. Save [expression_tree.hpp](expression_tree.hpp) from the listing below in the same folder as the short program.
2. Type the main example or save [lesson113.cpp](lesson113.cpp). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**lesson113.cpp**

```cpp
#include <iostream>
#include "expression_tree.hpp"

int main() {
    auto nodes = expression::build("1 2 3 * +");
    const auto& root = nodes.back();
    std::cout << "Nodes " << nodes.size() << '\n';
    std::cout << "Root " << root.text << '\n';
    std::cout << "Children " << root.left << " " << root.right << '\n';
    return 0;
}
```

**Read this line again**

```cpp
const auto& root = nodes.back();
```

**Why save indices if we can take a reference to a C++ node?**

The vector may move its contents when it needs more room. An old reference could then be invalid. Our builder only appends, so the existing positions still identify the same nodes. Once the builder finishes, the short program can read the final node by reference.

**How to read the tree builder**

1. Find the node definition. A leaf has two links set to minus one. All other nodes in this exercise have two children.
2. Find `build`. It starts with an empty list of nodes and an empty stack of roots. Each number must have one to four digits.
3. Trace a number. The builder saves the text and puts the new node index on the stack.
4. Trace the star. Find the check for two roots, the removal of the right and left indices and the creation of one parent.
5. At the end the builder requires exactly one root. Each valid token has produced a node. The 63-node limit keeps later recursive examples small.

**expression_tree.hpp**

```cpp
#ifndef BTB_EXPRESSION_TREE_HPP
#define BTB_EXPRESSION_TREE_HPP

#include <sstream>
#include <stack>
#include <stdexcept>
#include <string>
#include <vector>

namespace expression {
struct Node {
    std::string text;
    int left = -1;
    int right = -1;
};

using Tree = std::vector<Node>;

inline Tree build(const std::string& text) {
    Tree nodes;
    std::stack<int> roots;
    std::istringstream input(text);
    std::string word;
    while (input >> word) {
        // Bound the depth of the recursive walks used in later examples.
        if (nodes.size() >= 63) throw std::invalid_argument("too many nodes");
        if (word == "+" || word == "-" || word == "*" || word == "/") {
            if (roots.size() < 2) throw std::invalid_argument("need two operands");
            int right = roots.top();
            roots.pop();
            int left = roots.top();
            roots.pop();
            nodes.push_back({word, left, right});
        } else {
            if (word.size() > 4 || word.find_first_not_of("0123456789") != std::string::npos)
                throw std::invalid_argument("invalid token");
            nodes.push_back({word});
        }
        // Positions remain valid when the vector grows and moves its elements.
        roots.push(static_cast<int>(nodes.size()) - 1);
    }
    if (roots.empty()) throw std::invalid_argument("empty expression");
    if (roots.size() != 1) throw std::invalid_argument("extra operands");
    return nodes;
}
}

#endif
```

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson113.cpp -o lesson113.exe
.\lesson113.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson113.cpp -o lesson113
./lesson113
```

![Editor and PowerShell mock-up showing lesson113.cpp and the first result.](screen.svg)

## 4. Read the result

```text
Nodes 5
Root +
Children 0 3
```

The first line counts all five nodes. The next line identifies the last one we made. The two child indices tell us where to start reading the left and right parts of the expression. Follow them back to one and the multiplication.

## 5. Try a change

**Could I keep the five nodes but put the multiplication at the top?**

1. Change the input in the main program to `1 2 + 3 *`.
2. Can the root change while the number of nodes stays the same?
3. Save, compile again and run the program.

![The root now holds a star. The sum is its left child.](practice.svg)

**Expected output after the change**

```plaintext
Nodes 5
Root *
Children 2 3
```

Move the plus sign forward so it comes just after one and two. Now the builder makes a sum at index two. Three comes next at index three. The final star joins those two indices. Count the nodes again and compare the links.

**One more check.** Try `12 3 /`. Expect three nodes, a slash at the root and child indices 0 and 1. Use ordinary spaces between tokens. The builder rejects a number with more than four digits.

If a header is missing, check the files in the practice folder. You need `expression_tree.hpp`.

[Previous lesson](../112/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../expression-trees.md) · [Next lesson](../114/lesson.md)
