<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/109/lesson.md

PURPOSE:
  Teach the C++ exercise “Give a number a place in a tree”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 109 · Give a number a place in a tree

[Video script](script.md) · [lesson109.cpp](lesson109.cpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How many pieces of a calculation does `12` represent?**

A **tree** is a set of connected items called **nodes**. An expression tree stores the parts of a calculation. A number takes one node. We call a node with no children a **leaf**. Start with just one leaf.

## 1. One node can hold a whole number

1. Write `12` inside a circle. Both digits belong to one number.
2. Give the circle position 0. A position in a list is called an index.
3. Leave the left and right links empty. In this example we use `-1` in each field to mean there is no child.

![The leaf holds the text 12. Both child indices are minus one.](trace.svg)

**Why did you use minus one for the links? Couldn’t we put zero there?**

Zero is the position of our first node. If we put zero in a link, it could send us straight back to that node. We need a separate way to say that we’ve reached the end of a branch. We’ll check for minus one before we try to follow any link.

## 2. Prepare the C++ example

Follow the [C++ setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use C++17. Save the file with the exact extension `.cpp`.

Create `lesson109.cpp` in the practice folder. Type the example below or save [lesson109.cpp](lesson109.cpp) and open it in your editor.

**lesson109.cpp**

```cpp
#include <iostream>
#include <string>

struct Node {
    std::string text;
    int left = -1;
    int right = -1;
};

int main() {
    Node leaf{"12"};
    std::cout << "Text " << leaf.text << '\n';
    std::cout << "Left " << leaf.left << '\n';
    std::cout << "Right " << leaf.right << '\n';
    return 0;
}
```

**Read this line again**

```cpp
Node leaf{"12"};
```

**Why does the C++ line give `leaf` just one value?**

Have a look at the structure above `main`. The two integer fields already have a starting value of minus one. When we give the structure only the text, C++ uses those defaults for both links. That’s all we need to describe a leaf.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson109.cpp -o lesson109.exe
.\lesson109.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson109.cpp -o lesson109
./lesson109
```

![Editor and PowerShell mock-up showing lesson109.cpp and the first result.](screen.svg)

## 4. Read the result

```text
Text 12
Left -1
Right -1
```

Read the three lines together. The text tells you what was written. The two negative ones tell you there’s nothing below this node. Neither of them is part of the number twelve.

## 5. Try a change

**Will the program remember exactly how I typed a number?**

1. Change the text `"12"` to `"007"`. Leave the quotation marks in place.
2. Will both leading zeros survive?
3. Save, compile again and run the program.

![The text keeps all three digits. Both child positions remain empty.](practice.svg)

**Expected output after the change**

```plaintext
Text 007
Left -1
Right -1
```

We saved the characters inside quotation marks. That’s why the two zeros are still there. If we only wanted the numerical value, seven would be enough. When we want to show the expression someone typed, its spelling can be just as useful.

**One more check.** Try the text `"0"`. The label becomes 0. Both links stay at −1. Distinguish the text on a node from the position of that node.

If PowerShell cannot find `g++`, check the compiler installation in the setup guide.

[Previous lesson](../108/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../expression-trees.md) · [Next lesson](../110/lesson.md)
