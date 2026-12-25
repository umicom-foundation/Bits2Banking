<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/128/script.md

PURPOSE:
  Present the C++ demonstration. Evaluate a tree with a recursive function.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 128 · Evaluate a tree with a recursive function

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:24 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson128.cpp](lesson128.cpp) · [expression_tree.hpp](../113/expression_tree.hpp). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson128.cpp -o lesson128.exe
.\lesson128.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson128.cpp -o lesson128
./lesson128
```

## 0:00–0:34 · A number ends the current call

*Islam turns to Sammy. Show @image1 full screen. Leave time to read the first expression.*

**Islam.** Hey Sammy, would you have to write a new program every time somebody moves the parentheses?

**Sammy.** That would be a lot of work. Let’s see how far we can get with one question. What’s the value at this position? If I’m looking at a number, I can tell you straight away. Now watch what I do when I’m looking at a sign.

## 0:34–1:23 · Wait for both children to return

*Zoom in on @image1. Put your finger on the root. If the node has no children, read the number and stop that call. This is the **base case**. At an operator ask the same function for the left value. Keep it while a second call works out the right value. When both calls have returned, use the sign on the current node. Draw a small arrow back to the parent with the answer.*

![The root waits for 1 and for the product of 2 and 3.](trace.svg)

**Islam.** Won’t the function just keep calling itself?

**Sammy.** Only if we send it back to the same place. Watch the position I pass to the next call. It’s a child. Every time I go down another level I’m closer to a number. At a number the function returns straight away.

## 1:23–2:22 · Read the C++ program

*Switch @image1 to the editor. Highlight this line in `lesson128.cpp`.*

```cpp
auto left = value(nodes, node.left);
```

**Islam.** Do all the C++ calls make their own copy of the tree?

**Sammy.** Have a look at the function declaration. The ampersand gives us a reference to the same vector. The word const means we read it through that reference. Each call has its own index, so we can work on different nodes without copying the tree.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing lesson128.cpp and the expected result.](screen.svg)

```text
Value 7
```

**Sammy.** I’m going to pause on the seven. Can you trace the three calls that returned numbers without asking another question? They finished at the leaves. The other two calls had to wait for answers.

## 2:22–3:24 · Try the change

**Islam.** If I move the plus below the star, do I have to change the function as well?

*On @image1 change the example. Replace `"1 2 3 * +"` with `"1 2 + 3 *"`. Draw the operator at the root and calculate the left branch first. Save, compile and run again.*

![Practice mock-up. The same function now does the multiplication last.](practice.svg)

```plaintext
Value 9
```

**Sammy.** Draw the new root. It’s multiplication this time. The call on the left returns three from one plus two. The leaf on the right supplies another three. We’ve changed which call waits for which answer, and the same function gives nine.

**Sammy.** Before you close the editor, try a single number. You’ll be able to see where the function finishes when there are no other calls to make.

## Files for the demonstration

**lesson128.cpp**

```cpp
#include <iostream>
#include "expression_tree.hpp"

// This first walk accepts the small + and * examples in this lesson.
long long value(const expression::Tree& nodes, int index) {
    const auto& node = nodes.at(index);
    if (node.left == -1) return std::stoi(node.text);
    auto left = value(nodes, node.left);
    auto right = value(nodes, node.right);
    if (node.text == "+") return left + right;
    if (node.text == "*") return left * right;
    throw std::invalid_argument("expected + or *");
}

int main() {
    auto nodes = expression::build("1 2 3 * +");
    int root = static_cast<int>(nodes.size()) - 1;
    std::cout << "Value " << value(nodes, root) << '\n';
    return 0;
}
```

[Practise the example](lesson.md) · [Previous script](../127/script.md) · [C++ lesson index](../index.md) · [Compare the three languages](../tree-evaluation.md) · [Next script](../129/script.md)
