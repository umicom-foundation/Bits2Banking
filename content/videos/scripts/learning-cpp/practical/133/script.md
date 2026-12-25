<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/133/script.md

PURPOSE:
  Present the C++ demonstration. Calculate a complete expression tree.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 133 · Calculate a complete expression tree

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson133.cpp](lesson133.cpp) · [expression_tree.hpp](../113/expression_tree.hpp) · [operation.hpp](../130/operation.hpp) · [calculate.hpp](calculate.hpp). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson133.cpp -o lesson133.exe
.\lesson133.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson133.cpp -o lesson133
./lesson133
```

## 0:00–0:34 · Return the child’s error unchanged

*Adam turns to Sammy. Show @image1 full screen. Leave time to read the first expression.*

**Adam.** Sammy, can we use the same checks for every operator in the tree?

**Sammy.** Yes. I’ll open two files so you can see how they fit together. One tells us which operation to do next. The other tells us whether that operation has given us a value we can use. We’ll start with the same tree we drew earlier.

## 0:34–1:23 · Pass an answer up one branch at a time

*Zoom in on @image1. Number the rows for `1 2 3 * +` from 0 to 4. Ask for the value at position 4. Collect 1 on the left. On the right, collect 2 and 3 and use the checked multiplication to get 6. Check that both branches succeeded. Apply addition. What should the caller print?*

![The star at node 3 returns 6. The plus at node 4 returns 7.](trace.svg)

**Adam.** We got seven in lesson 128. What have we gained by writing another function?

**Sammy.** Let’s change what we ask the function to return. I still want the seven, but if a multiplication fails I want the position of that multiplication as well. Now the caller can tell me which operation to look at, even when it’s several levels down.

## 1:23–2:33 · Read the C++ program

*Switch @image1 to the editor. Highlight this line in `lesson133.cpp`.*

```cpp
auto result = arithmetic::calculate(nodes, root);
```

**Adam.** Why does the C++ call take the root position as a separate argument?

**Sammy.** That’s where we’d like the calculation to start. On the first call we pass the last position in the vector. Inside the function the next two calls pass child positions. The same function can answer a question about any complete branch.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing lesson133.cpp and the expected result.](screen.svg)

```text
Value 7
```

**Sammy.** At the star we got six. Look at its position, then at the position of the plus. That’s how we know where each answer came from. Let’s move the parentheses and see which operation takes place first this time.

## 2:33–3:40 · Try the change

**Adam.** Can I still use the two sets of parentheses we tried before?

*On @image1 change the example. In the main program substitute `"1 2 + 3 *"` for `"1 2 3 * +"`. Trace the answers returned at nodes 2 and 4. Compare them with lesson 128. Save, compile and run again.*

![Practice mock-up. The checked function agrees with the original walk.](practice.svg)

```plaintext
Value 9
```

**Sammy.** Take one plus two first. You now have three on the left and three on the right. The star is at the top and the checked operation returns nine. We can reuse the same drawings from lesson 128 to check the new function.

**Sammy.** Now try a subtraction followed by a division. You’ll be able to use the same function for both operations and check each answer on paper.

## Files for the demonstration

**`calculate.hpp`**

Start at the line that checks for a leaf. On an operator, read the two child calls in order. The first problem returns immediately, along with the position that produced it.

```cpp
#ifndef BTB_CALCULATE_HPP
#define BTB_CALCULATE_HPP

#include "expression_tree.hpp"
#include "operation.hpp"

namespace arithmetic {
struct Result {
    long long value;
    int index;
    std::string problem;
    bool ok() const { return problem.empty(); }
};

// The builder supplies a nonempty tree. Keep the first failing index.
inline Result calculate(const expression::Tree& nodes, int index) {
    const auto& node = nodes.at(index);
    if (node.left == -1) return {std::stoi(node.text), index, ""};
    auto left = calculate(nodes, node.left);
    if (!left.ok()) return left;
    auto right = calculate(nodes, node.right);
    if (!right.ok()) return right;
    auto answer = arithmetic::apply(node.text, left.value, right.value);
    return {answer.value, index, answer.problem};
}
}

#endif
```

**lesson133.cpp**

```cpp
#include <iostream>
#include "calculate.hpp"

int main() {
    auto nodes = expression::build("1 2 3 * +");
    int root = static_cast<int>(nodes.size()) - 1;
    auto result = arithmetic::calculate(nodes, root);
    if (result.ok()) {
        std::cout << "Value " << result.value << '\n';
    } else {
        std::cout << "Node " << result.index << " " << result.problem << '\n';
    }
    return 0;
}
```

[Practise the example](lesson.md) · [Previous script](../132/script.md) · [C++ lesson index](../index.md) · [Compare the three languages](../tree-evaluation.md) · [Next script](../134/script.md)
