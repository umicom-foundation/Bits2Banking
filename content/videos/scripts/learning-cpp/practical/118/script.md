<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/118/script.md

PURPOSE:
  Demonstrate the C++ exercise “Visit both children before the operator”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 118 · Visit both children before the operator

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson118.cpp](lesson118.cpp) · [expression_tree.hpp](../113/expression_tree.hpp). Save the linked files together. Open the original example. Keep the output covered until the first prediction.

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

## 0:00–0:33 · Write an operator after both of its children

*At the Umicom office desk, Islam points to @image1. Start with the tree and cover the result.*

**Islam.** Sammy, how can we recover the original postfix instructions from the tree?

**Sammy.** Here’s our original calculator again. It wants the numbers before the operator. We already have the drawing, so let’s use it. Start with a blank line. Every time you finish working through a branch, write down the sign that connects its two sides.

## 0:33–1:22 · Follow the tree

*Zoom in on @image1. Write 1 from the left of the plus. Leave room for the right side. At the star, write its two children before the sign. That gives `2 3 *`. Write the plus last. Compare `1 2 3 * +` with the original input.*

![The postorder sequence visits one, two, three, star and plus.](trace.svg)

**Islam.** If we’re going to end up with the same expression, why go through the tree?

**Sammy.** It’s a useful check. We read the expression once to create the links. Now we follow those links to rebuild the instructions. If we attached a child on the wrong side or printed an operator too early, the difference can show up in that second line.

## 1:22–2:32 · Read the C++ program

*Switch @image1 to lesson118.cpp. Highlight the following line.*

```cpp
return left + " " + right + " " + node.text;
```

**Islam.** How much has changed since our prefix function?

**Sammy.** Look at the two calls for the left and right subtrees. They still work the same way. The important change is in the return expression. Put the left text first, then the right text and finally the current node’s sign. That gives us postfix order.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing lesson118.cpp and the first result.](screen.svg)

```text
1 2 3 * +
```

**Sammy.** The output matches the original five tokens. Each operator follows both of its operands. Look for the star between the three and the plus. That’s where the right branch finishes and the whole addition becomes possible.

## 2:32–3:40 · Try the change

**Islam.** What would show up if we accidentally reversed the children?

**Sammy.** Let’s try it. Where should the first minus sign appear?

*On @image1, show the edit. Replace the input with `8 3 - 2 -`. Save, compile again and run the program.*

![The first subtraction finishes before the final 2 is visited.](practice.svg)

```plaintext
8 3 - 2 -
```

**Sammy.** Use two subtractions and watch where the first minus goes. The eight and three have to come before it. Then the two arrives, followed by the final subtraction. Reversing the children would give us a different sequence of instructions.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../117/script.md) · [C++ lesson index](../index.md) · [Compare the three languages](../expression-trees.md) · [Next script](../119/script.md)
