<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/113/script.md

PURPOSE:
  Demonstrate the C++ exercise “Build a tree from postfix tokens”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 113 · Build a tree from postfix tokens

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson113.cpp](lesson113.cpp) · [expression_tree.hpp](expression_tree.hpp). Save the linked files together. Open the original example. Keep the output covered until the first prediction.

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

## 0:00–0:33 · Join the most recent two roots at each operator

*At the Umicom office desk, Adam points to @image1. Start with the tree and cover the result.*

**Adam.** Sammy, how do we turn `1 2 3 * +` into the five nodes we drew?

**Sammy.** Last time we counted how many trees we would need. This time we’ll keep them. I’ve put five empty rows next to the diagram. Each time we read an item, we’ll fill in one row. Watch how much the last row can tell us.

## 0:33–1:22 · Follow the tree

*Zoom in on @image1. Write down indices 0, 1 and 2 for the three numbers. Put all three indices on the stack. At `*`, remove 2 for the right side and 1 for the left. Save the new star at index 3. The stack now holds 0 and 3. At `+`, remove 3 and 0. Save the new plus at 4 with left index 0 and right index 3.*

![Index 3 joins nodes 1 and 2. Index 4 joins nodes 0 and 3.](trace.svg)

**Adam.** How can one number on the stack stand for the whole multiplication?

**Sammy.** Look at index three. That node remembers both children. Each of those children already has its own place in the list. When the plus sign arrives, it only needs the address in our list where the product starts. Nothing underneath the star has to be copied.

## 1:22–2:32 · Read the C++ program

*Switch @image1 to lesson113.cpp. Highlight the following line.*

```cpp
const auto& root = nodes.back();
```

**Adam.** Why save indices if we can take a reference to a C++ node?

**Sammy.** The vector may move its contents when it needs more room. An old reference could then be invalid. Our builder only appends, so the existing positions still identify the same nodes. Once the builder finishes, the short program can read the final node by reference.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing lesson113.cpp and the first result.](screen.svg)

```text
Nodes 5
Root +
Children 0 3
```

**Sammy.** The first line counts all five nodes. The next line identifies the last one we made. The two child indices tell us where to start reading the left and right parts of the expression. Follow them back to one and the multiplication.

## 2:32–3:40 · Try the change

**Adam.** Could I keep the five nodes but put the multiplication at the top?

**Sammy.** Let’s try it. Can the root change while the number of nodes stays the same?

*On @image1, show the edit. Change the input in the main program to `1 2 + 3 *`. Save, compile again and run the program.*

![The root now holds a star. The sum is its left child.](practice.svg)

```plaintext
Nodes 5
Root *
Children 2 3
```

**Sammy.** Move the plus sign forward so it comes just after one and two. Now the builder makes a sum at index two. Three comes next at index three. The final star joins those two indices. Count the nodes again and compare the links.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../112/script.md) · [C++ lesson index](../index.md) · [Compare the three languages](../expression-trees.md) · [Next script](../114/script.md)
