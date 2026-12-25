<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/128/lesson.md

PURPOSE:
  Guide learners through the C++ example. Evaluate a tree with a recursive function.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 128 · Evaluate a tree with a recursive function

[Video script](script.md) · [lesson128.cpp](lesson128.cpp) · [expression_tree.hpp](../113/expression_tree.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How can one function handle both `1 + 2 * 3` and `(1 + 2) * 3`?**

Previously we knew where the multiplication was. This time we’ll ask a function for the value at any node. A function that calls itself is **recursive**. Each call moves down one link. When the function finds a number it can answer immediately. Use the small examples here with `+` and `*` only. The range checks come in lesson 130.

## 1. Wait for both children to return

1. Put your finger on the root. If the node has no children, read the number and stop that call. This is the **base case**.
2. At an operator ask the same function for the left value. Keep it while a second call works out the right value.
3. When both calls have returned, use the sign on the current node. Draw a small arrow back to the parent with the answer.

![The root waits for 1 and for the product of 2 and 3.](trace.svg)

**Won’t the function just keep calling itself?**

Only if we send it back to the same place. Watch the position I pass to the next call. It’s a child. Every time I go down another level I’m closer to a number. At a number the function returns straight away.

## 2. Prepare the C++ example

Use the [C++ setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Select C++17 and save the main file with the extension `.cpp`.

Save [expression_tree.hpp](../113/expression_tree.hpp) in that folder. Create `lesson128.cpp` in the practice folder. Type the example or open [lesson128.cpp](lesson128.cpp).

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

**Read this line again**

```cpp
auto left = value(nodes, node.left);
```

**Do all the C++ calls make their own copy of the tree?**

Have a look at the function declaration. The ampersand gives us a reference to the same vector. The word const means we read it through that reference. Each call has its own index, so we can work on different nodes without copying the tree.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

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

![Editor and PowerShell mock-up showing lesson128.cpp and the expected result.](screen.svg)

## 4. Read the result

```text
Value 7
```

Start at the two lowest leaves. Two times three gives six. The waiting call already has one on its left, so it returns seven. The only line printed is the result of the outermost call.

## 5. Try a change

**If I move the plus below the star, do I have to change the function as well?**

1. Replace `"1 2 3 * +"` with `"1 2 + 3 *"`.
2. Draw the operator at the root and calculate the left branch first.
3. Save the file, compile again and repeat the run command.

![Practice mock-up. The same function now does the multiplication last.](practice.svg)

**Expected output after the change**

```plaintext
Value 9
```

Draw the new root. It’s multiplication this time. The call on the left returns three from one plus two. The leaf on the right supplies another three. We’ve changed which call waits for which answer, and the same function gives nine.

**One more check.** Try just `"12"`. Expect `Value 12`. A leaf can be the whole tree. Keep these inputs small because this introductory function has no check for oversized intermediate values.

## If you get a different result

If the program reports `expected + or *`, check the signs in your example. The first walk only handles these two operators. Use positive single digits and at most three leaves while you practise.

If a local header cannot be found, check that its name matches the include line and that it is beside `lesson128.cpp`.

[Previous lesson](../127/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../tree-evaluation.md) · [Next lesson](../129/lesson.md)
