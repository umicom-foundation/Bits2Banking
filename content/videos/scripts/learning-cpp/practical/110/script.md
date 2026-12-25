<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/110/script.md

PURPOSE:
  Demonstrate the C++ exercise “Link an operation to its operands”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 110 · Link an operation to its operands

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:24 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson110.cpp](lesson110.cpp). Open the original example. Keep the output covered until the first prediction.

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

## 0:00–0:33 · Follow the index to the right of the plus

*At the Umicom office desk, Adam points to @image1. Start with the tree and cover the result.*

**Adam.** Sammy, where does multiplication appear in the tree for `1 + 2 * 3`?

**Sammy.** Take the expression we’ve got on the monitor and put your finger under the multiplication sign. Which two numbers does it connect? Draw those two links first. Now take a step back. What connects that entire multiplication to the one on the left?

## 0:33–1:22 · Follow the tree

*Zoom in on @image1. Give the numbers 1, 2 and 3 the indices 0, 1 and 2. Put a star at index 3 with links to indices 1 and 2. Put a plus at index 4. Link its left side to index 0 and its right side to index 3. Start at 4. Follow the right link to the star. Follow the star’s two links to read 2 and 3.*

![Node 4 holds plus. Its right child is node 3, the product of nodes 1 and 2.](trace.svg)

**Adam.** If multiplication comes first, why is the plus sign at the top?

**Sammy.** Read the whole thing aloud. One plus the product of two and three. The plus sign connects the number one to the complete product. We can’t finish the addition until we know what that product is. That’s why the operation at the top can be the last one we calculate.

## 1:22–2:32 · Read the C++ program

*Switch @image1 to lesson110.cpp. Highlight the following line.*

```cpp
const auto& branch = nodes.at(root.right);
```

**Adam.** Why is there an ampersand beside `auto`?

**Sammy.** It makes `root` a reference to the node already in the vector. We can follow its links without copying the node. The word `const` prevents us from editing it through that reference. We’ve finished adding nodes before taking those references.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing lesson110.cpp and the first result.](screen.svg)

```text
Root +
Right *
Inputs 2 3
```

**Sammy.** The root holds a plus. Its right branch holds a star. The last line tells us which two numbers that star connects. You can follow those three lines with your finger on the diagram without doing any arithmetic.

## 2:32–3:24 · Try the change

**Adam.** Would I notice if the star’s two links were the wrong way round?

**Sammy.** Let’s try it. Which line tells you whether the two links changed?

*On @image1, show the edit. In the node labelled `"*"`, exchange the two child indices. Change `1, 2` to `2, 1`. Save, compile again and run the program.*

![The inputs now appear in the opposite order. The root is unchanged.](practice.svg)

```plaintext
Root +
Right *
Inputs 3 2
```

**Sammy.** Two times three and three times two both give six. A calculated answer alone would hide the switch. Reading the links shows us the order directly. That difference will matter when we change the operator to subtraction.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../109/script.md) · [C++ lesson index](../index.md) · [Compare the three languages](../expression-trees.md) · [Next script](../111/script.md)
