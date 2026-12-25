<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/115/script.md

PURPOSE:
  Demonstrate the C++ exercise “Measure the height of a tree”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 115 · Measure the height of a tree

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson115.cpp](lesson115.cpp) · [expression_tree.hpp](../113/expression_tree.hpp). Save the linked files together. Open the original example. Keep the output covered until the first prediction.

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

## 0:00–0:33 · Count the edges along the longest route

*At the Umicom office desk, Islam points to @image1. Start with the tree and cover the result.*

**Islam.** Sammy, is a tree with three rows two or three steps high?

**Sammy.** Start at the plus sign and put your finger on the screen. You haven’t moved yet. Take one step down to the star and another down to three. Count the moves you made. Now count the circles you touched. That’s where the difference comes from.

## 0:33–1:22 · Follow the tree

*Zoom in on @image1. From the plus, follow the link to 1. That route has one edge. Start again at the plus. Follow the star and then 3. That route has two edges. The longer route sets the height. At each operator take the larger child height and add one for the link to it.*

![The path from plus through the star to 3 contains two edges. The shorter path to 1 contains one.](trace.svg)

**Islam.** Why don’t we add the two branch heights like we did with the leaves?

**Sammy.** Trace a path from the root down to one number. You can go left or right, but you don’t travel down both sides in a single path. For height, choose whichever side lets you go further. Then include the one step you took to get there.

## 1:22–2:32 · Read the C++ program

*Switch @image1 to lesson115.cpp. Highlight the following line.*

```cpp
return 1 + std::max(left, right);
```

**Islam.** Why did we include the algorithm header for one comparison?

**Sammy.** That header declares `std::max`. Here the two arguments are the heights we’ve already worked out. We use the larger number straight away and add one for the link from the current node to that child.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing lesson115.cpp and the first result.](screen.svg)

```text
Height 2
```

**Sammy.** You can see three rows and a height of two. Hold a finger on the root and count each move, first to the star, then to the number. The starting point doesn’t cost a move.

## 2:32–3:40 · Try the change

**Islam.** What height does a single number have?

**Sammy.** Let’s try it. How many edges can you follow in a tree with just one node?

*On @image1, show the edit. Replace the expression inside the quotes with `7`. Save, compile again and run the program.*

![The root is also a leaf. Its height is zero.](practice.svg)

```plaintext
Height 0
```

**Sammy.** There’s one row but no link to follow. That gives us a height of zero. Compare that with the previous lesson. The very same leaf contributes one to the leaf count and zero to the height. The question determines the base case.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../114/script.md) · [C++ lesson index](../index.md) · [Compare the three languages](../expression-trees.md) · [Next script](../116/script.md)
