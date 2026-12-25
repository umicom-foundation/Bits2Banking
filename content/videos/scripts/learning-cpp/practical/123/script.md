<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/123/script.md

PURPOSE:
  Demonstrate the C++ exercise “Put a limit on the size of a tree”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 123 · Put a limit on the size of a tree

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson123.cpp](lesson123.cpp) · [expression_tree.hpp](../113/expression_tree.hpp). Save the linked files together. Open the original example. Keep the output covered until the first prediction.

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

## 0:00–0:33 · Each extra term adds two nodes

*At the Umicom office desk, Sara points to @image1. Start with the tree and cover the result.*

**Sara.** Sammy, why can 32 numbers use all 63 places in our tree?

**Sammy.** Put a single one on the screen. Now add another one to it. Look at the drawing. We needed a place for the new number and another for the plus. Let’s count both of them every time we extend the expression.

## 0:33–1:22 · Follow the tree

*Zoom in on @image1. Start with `1`. It takes one node. Append `1 +` to form `1 1 +`. The second number and the plus add two more nodes. Append `1 +` once more. You now have three numbers and two signs. Count five nodes. For 32 numbers there are 31 signs. Add 32 and 31 to find the total of 63.*

![Starting at one leaf, two more terms create two addition nodes and two further leaves.](trace.svg)

**Sara.** Why do we need a limit if the list can grow?

**Sammy.** The list can grow, but some of our functions call themselves for each branch. Keep adding to one side and the tree becomes deeper each time. We chose a small limit so the drawings, traces and recursive calls stay within the scope of this exercise.

## 1:22–2:32 · Read the C++ program

*Switch @image1 to lesson123.cpp. Highlight the following line.*

```cpp
for (int i = 1; i < terms; ++i) text += " 1 +";
```

**Sara.** Why does the C++ loop start at one?

**Sammy.** We put a single one into the text before the loop starts. That’s the first term. For thirty-two terms the loop adds thirty-one pairs. Begin at zero with the same limit and you’d add an extra pair before the builder even sees the input.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing lesson123.cpp and the first result.](screen.svg)

```text
Nodes 63
```

**Sammy.** The builder accepts the tree at exactly sixty-three nodes. The number thirty-two counts the ones. The other thirty-one nodes are plus signs. If your total is sixty-five, check whether you added one more pair than you intended.

## 2:32–3:40 · Try the change

**Sara.** Does adding one more number mean we go over by just one place?

**Sammy.** Let’s try it. How many nodes would a complete tree need now?

*On @image1, show the edit. Change the number of terms from 32 to 33 in the short program. Save, compile again and run the program.*

![The builder declines the 64th token. A complete tree would need 65 nodes.](practice.svg)

```plaintext
too many nodes
```

**Sammy.** To finish the next addition we’d need two places, one for the number and one for the sign. The builder stops as soon as the next token would take it past sixty-three. It doesn’t need to finish the expression to tell us we’ve gone too far.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../122/script.md) · [C++ lesson index](../index.md) · [Compare the three languages](../expression-trees.md) · [Next script](../124/script.md)
