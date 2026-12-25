<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/110/lesson.md

PURPOSE:
  Teach the C++ exercise “Link an operation to its operands”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 110 · Link an operation to its operands

[Video script](script.md) · [lesson110.cpp](lesson110.cpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Where does multiplication appear in the tree for `1 + 2 * 3`?**

The **root** is the top node. It represents the whole expression. The two nodes linked directly below an operator are its children. Each child can be another complete expression, called a **subtree**. An operator with two operands gives us two branches.

## 1. Follow the index to the right of the plus

1. Give the numbers 1, 2 and 3 the indices 0, 1 and 2. Put a star at index 3 with links to indices 1 and 2.
2. Put a plus at index 4. Link its left side to index 0 and its right side to index 3.
3. Start at 4. Follow the right link to the star. Follow the star’s two links to read 2 and 3.

![Node 4 holds plus. Its right child is node 3, the product of nodes 1 and 2.](trace.svg)

**If multiplication comes first, why is the plus sign at the top?**

Read the whole thing aloud. One plus the product of two and three. The plus sign connects the number one to the complete product. We can’t finish the addition until we know what that product is. That’s why the operation at the top can be the last one we calculate.

## 2. Prepare the C++ example

Follow the [C++ setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use C++17. Save the file with the exact extension `.cpp`.

Create `lesson110.cpp` in the practice folder. Type the example below or save [lesson110.cpp](lesson110.cpp) and open it in your editor.

**lesson110.cpp**

```cpp
#include <iostream>
#include <string>
#include <vector>

struct Node {
    std::string text;
    int left = -1;
    int right = -1;
};

int main() {
    std::vector<Node> nodes{
        {"1"}, {"2"}, {"3"}, {"*", 1, 2}, {"+", 0, 3}
    };
    const auto& root = nodes.at(4);
    const auto& branch = nodes.at(root.right);
    std::cout << "Root " << root.text << '\n';
    std::cout << "Right " << branch.text << '\n';
    std::cout << "Inputs " << nodes.at(branch.left).text
              << " " << nodes.at(branch.right).text << '\n';
    return 0;
}
```

**Read this line again**

```cpp
const auto& branch = nodes.at(root.right);
```

**Why is there an ampersand beside `auto`?**

It makes `root` a reference to the node already in the vector. We can follow its links without copying the node. The word `const` prevents us from editing it through that reference. We’ve finished adding nodes before taking those references.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson110.cpp -o lesson110.exe
.\lesson110.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson110.cpp -o lesson110
./lesson110
```

![Editor and PowerShell mock-up showing lesson110.cpp and the first result.](screen.svg)

## 4. Read the result

```text
Root +
Right *
Inputs 2 3
```

The root holds a plus. Its right branch holds a star. The last line tells us which two numbers that star connects. You can follow those three lines with your finger on the diagram without doing any arithmetic.

## 5. Try a change

**Would I notice if the star’s two links were the wrong way round?**

1. In the node labelled `"*"`, exchange the two child indices. Change `1, 2` to `2, 1`.
2. Which line tells you whether the two links changed?
3. Save, compile again and run the program.

![The inputs now appear in the opposite order. The root is unchanged.](practice.svg)

**Expected output after the change**

```plaintext
Root +
Right *
Inputs 3 2
```

Two times three and three times two both give six. A calculated answer alone would hide the switch. Reading the links shows us the order directly. That difference will matter when we change the operator to subtraction.

**One more check.** Restore the original indices. Follow the root’s left link on paper. It points to index 0, where the text is 1.

[Previous lesson](../109/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../expression-trees.md) · [Next lesson](../111/lesson.md)
