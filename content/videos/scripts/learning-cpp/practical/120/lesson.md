<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/120/lesson.md

PURPOSE:
  Teach the C++ exercise “Replace recursive calls with a stack”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 120 · Replace recursive calls with a stack

[Video script](script.md) · [lesson120.cpp](lesson120.cpp) · [expression_tree.hpp](../113/expression_tree.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How can we remember that a sign still needs to be printed?**

A recursive call remembers where to continue when its children finish. We can store that work ourselves. Each **visit** holds a node index and a flag. A false flag asks us to explore a node. A true flag asks us to write its sign.

## 1. Leave a reminder to print the operator later

1. For a new operator, put a reminder for that same operator onto the stack. Mark the reminder true.
2. Put the right child on the stack, then the left child. Mark both false so the program explores them.
3. The left child comes off first. After both parts finish, the reminder brings us back to the operator. Print it once.

![The stack schedules the plus for a later visit. Its left and right subtrees finish before it.](trace.svg)

**Why put the right child on before the left when we want to visit the left first?**

Read the stack from the end where we take things off. The most recent job is the next one we’ll do. We saved the sign first, the right child second and the left child last. Reversing that order gives us left, right and finally the sign.

## 2. Prepare the C++ example

Follow the [C++ setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use C++17. Save the file with the exact extension `.cpp`.

1. Save [expression_tree.hpp](../113/expression_tree.hpp) from [lesson 113](../113/lesson.md) in the same folder as the short program.
2. Type the main example or save [lesson120.cpp](lesson120.cpp). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**lesson120.cpp**

```cpp
#include <iostream>
#include <stack>
#include <utility>
#include "expression_tree.hpp"

int main() {
    auto nodes = expression::build("1 2 3 * +");
    std::stack<std::pair<int, bool>> pending;
    pending.push({static_cast<int>(nodes.size()) - 1, false});
    std::string order;
    while (!pending.empty()) {
        auto [index, revisit] = pending.top();
        pending.pop();
        const auto& node = nodes.at(index);
        if (revisit || node.left == -1) {
            if (!order.empty()) order += ' ';
            order += node.text;
        } else {
            pending.push({index, true});
            pending.push({node.right, false});
            pending.push({node.left, false});
        }
    }
    std::cout << order << '\n';
    return 0;
}
```

**Read this line again**

```cpp
pending.push({index, true});
```

**Why copy the two values out of the stack before popping it?**

The square brackets in the declaration give separate names to the two parts of the saved pair. We take a copy. That way the index and the reminder flag still belong to us after the stack removes the original entry.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson120.cpp -o lesson120.exe
.\lesson120.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson120.cpp -o lesson120
./lesson120
```

![Editor and PowerShell mock-up showing lesson120.cpp and the first result.](screen.svg)

## 4. Read the result

```text
1 2 3 * +
```

The output should match lesson 118. A leaf goes straight to the result. An operator gets two visits, but only the second one writes anything. Count the signs on the screen. Each should appear just once.

## 5. Try a change

**How can we check that the two versions still agree on a less convenient example?**

1. Change the input to `8 3 - 2 -`, as in lesson 118.
2. Which node will the stack revisit last?
3. Save, compile again and run the program.

![The last visit emits the outer minus sign.](practice.svg)

**Expected output after the change**

```plaintext
8 3 - 2 -
```

Use the two subtractions from our earlier test. Write down what you expect before you rerun the program. The first reminder finishes eight minus three. The outer reminder stays below the remaining work until the two has been written as well.

**One more check.** Trace just the three visits for `8 3 -` that produce output. You should write 8, 3 and the minus sign. The first visit to the minus schedules work without printing.

If a header is missing, check the files in the practice folder. You need `expression_tree.hpp`.

[Previous lesson](../119/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../expression-trees.md) · [Next lesson](../121/lesson.md)
