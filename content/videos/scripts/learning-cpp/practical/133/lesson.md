<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/133/lesson.md

PURPOSE:
  Guide learners through the C++ example. Calculate a complete expression tree.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 133 · Calculate a complete expression tree

[Video script](script.md) · [lesson133.cpp](lesson133.cpp) · [expression_tree.hpp](../113/expression_tree.hpp) · [operation.hpp](../130/operation.hpp) · [calculate.hpp](calculate.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How do we combine the tree walk with the checks on each operation?**

Open the tree from lesson 113 and the arithmetic helper from lesson 130. We can now give each call a **result** with a value, a node index and a message. On success the index identifies the node we just evaluated. On failure it identifies where the calculation stopped.

## 1. Pass an answer up one branch at a time

1. Number the rows for `1 2 3 * +` from 0 to 4. Ask for the value at position 4.
2. Collect 1 on the left. On the right, collect 2 and 3 and use the checked multiplication to get 6.
3. Check that both branches succeeded. Apply addition. What should the caller print?

![The star at node 3 returns 6. The plus at node 4 returns 7.](trace.svg)

**We got seven in lesson 128. What have we gained by writing another function?**

Let’s change what we ask the function to return. I still want the seven, but if a multiplication fails I want the position of that multiplication as well. Now the caller can tell me which operation to look at, even when it’s several levels down.

## 2. Prepare the C++ example

Use the [C++ setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Select C++17 and save the main file with the extension `.cpp`.

Save [expression_tree.hpp](../113/expression_tree.hpp), [operation.hpp](../130/operation.hpp) and [calculate.hpp](calculate.hpp) in that folder. Keep these files side by side. Create `lesson133.cpp` in the practice folder. Type the example or open [lesson133.cpp](lesson133.cpp).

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

**Read this line again**

```cpp
auto result = arithmetic::calculate(nodes, root);
```

**Why does the C++ call take the root position as a separate argument?**

That’s where we’d like the calculation to start. On the first call we pass the last position in the vector. Inside the function the next two calls pass child positions. The same function can answer a question about any complete branch.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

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

![Editor and PowerShell mock-up showing lesson133.cpp and the expected result.](screen.svg)

## 4. Read the result

```text
Value 7
```

The final addition succeeds at index 4. The program prints `Value 7`. To trace the two operations on paper, write 6 next to index 3 and 7 next to index 4.

## 5. Try a change

**Can I still use the two sets of parentheses we tried before?**

1. In the main program substitute `"1 2 + 3 *"` for `"1 2 3 * +"`.
2. Trace the answers returned at nodes 2 and 4. Compare them with lesson 128.
3. Save the file, compile again and repeat the run command.

![Practice mock-up. The checked function agrees with the original walk.](practice.svg)

**Expected output after the change**

```plaintext
Value 9
```

Take one plus two first. You now have three on the left and three on the right. The star is at the top and the checked operation returns nine. We can reuse the same drawings from lesson 128 to check the new function.

**One more check.** Try `"8 3 - 2 /"`. The difference is 5. The quotient is 2. Expect `Value 2`. Each result passes through the helper.

## If you get a different result

If the answer is 6, check your starting index. Position 3 holds the product. Position 4 holds the final addition in the original tree.

If a local header cannot be found, check that its name matches the include line and that it is beside `lesson133.cpp`.

[Previous lesson](../132/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../tree-evaluation.md) · [Next lesson](../134/lesson.md)
