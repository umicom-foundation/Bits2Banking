<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/126/script.md

PURPOSE:
  Present the C++ demonstration. Subtract the right value from the left.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 126 · Subtract the right value from the left

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:24 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson126.cpp](lesson126.cpp) · [expression_tree.hpp](../113/expression_tree.hpp). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson126.cpp -o lesson126.exe
.\lesson126.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson126.cpp -o lesson126
./lesson126
```

## 0:00–0:34 · A link gives you a position

*Sara turns to Sammy. Show @image1 full screen. Leave time to read the first expression.*

**Sara.** Sammy, I got minus five for eight minus three. Can you see what I’ve done?

**Sammy.** Let’s find out. Show me which one you looked up first. I’m going to leave the answer covered and print both of the numbers beside the minus. That way we’ll be able to see whether the problem is in the arithmetic or in the order.

## 0:34–1:23 · Follow the links before subtracting

*Zoom in on @image1. Read `8 3 -` from left to right. In this postfix form the sign comes last. The builder puts 8 at position 0, 3 at position 1 and the minus at position 2. Start at the minus. Follow its left link to position 0 and read the number there. Follow the right link to position 1. Write the left value, the minus and the right value in that order. Calculate the answer before you run the example.*

![The minus sign takes 8 on its left and 3 on its right.](trace.svg)

**Sara.** When we built the tree, didn’t we take the three off the stack first?

**Sammy.** We did. The three was the last number we put on the stack. We took it off first and saved its position on the right. Now we can put the stack away. Follow the two lines from the minus sign and read the expression from left to right.

## 1:23–2:22 · Read the C++ program

*Switch @image1 to the editor. Highlight this line in `lesson126.cpp`.*

```cpp
int right = std::stoi(nodes.at(root.right).text);
```

**Sara.** Why do we call at before reading text?

**Sammy.** The right field contains a position. I ask the vector for the node at that position. Now I can read its text. Using at also checks that the position is within the vector. It can’t tell me if I picked the wrong child.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing lesson126.cpp and the expected result.](screen.svg)

```text
8 - 3 = 5
```

**Sammy.** There we are. Eight is on the left and three is on the right. Five is what we wanted. Now let me put the same numbers back in the order you had them and we’ll see where that minus five came from.

## 2:22–3:24 · Try the change

**Sara.** Could we use the same two numbers and get a negative answer?

*On @image1 change the example. Replace `"8 3 -"` with `"3 8 -"`. Circle the value on the left of the minus. Predict the sign of the result. Save, compile and run again.*

![Practice mock-up. Changing the order changes the sign of the answer.](practice.svg)

```plaintext
3 - 8 = -5
```

**Sammy.** The order of the leaves changed. We now start with three and subtract eight. Notice that neither of the two leaves has a minus sign in front of it. It’s the operation that produces the negative value.

**Sammy.** Keep this example handy. If you used addition to check those two links, you could swap them and still get eleven. Subtraction makes the mistake visible.

## Files for the demonstration

**lesson126.cpp**

```cpp
#include <iostream>
#include "expression_tree.hpp"

int main() {
    auto nodes = expression::build("8 3 -");
    const auto& root = nodes.back();
    int left = std::stoi(nodes.at(root.left).text);
    int right = std::stoi(nodes.at(root.right).text);
    std::cout << left << " - " << right << " = " << left - right << '\n';
    return 0;
}
```

[Practise the example](lesson.md) · [Previous script](../125/script.md) · [C++ lesson index](../index.md) · [Compare the three languages](../tree-evaluation.md) · [Next script](../127/script.md)
