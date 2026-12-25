<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/109/script.md

PURPOSE:
  Demonstrate the C++ exercise “Give a number a place in a tree”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 109 · Give a number a place in a tree

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:24 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson109.cpp](lesson109.cpp). Open the original example. Keep the output covered until the first prediction.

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

## 0:00–0:33 · One node can hold a whole number

*At the Umicom office desk, Islam points to @image1. Start with the tree and cover the result.*

**Islam.** Sammy, how many pieces of a calculation does `12` represent?

**Sammy.** Let me put twelve on the screen. How many characters have I typed? Two. And how many numbers did I give you? Just one. Today I want to keep that number intact and give it a place in a drawing we can use in a program.

## 0:33–1:22 · Follow the tree

*Zoom in on @image1. Write `12` inside a circle. Both digits belong to one number. Give the circle position 0. A position in a list is called an index. Leave the left and right links empty. In this example we use `-1` in each field to mean there is no child.*

![The leaf holds the text 12. Both child indices are minus one.](trace.svg)

**Islam.** Why did you use minus one for the links? Couldn’t we put zero there?

**Sammy.** Zero is the position of our first node. If we put zero in a link, it could send us straight back to that node. We need a separate way to say that we’ve reached the end of a branch. We’ll check for minus one before we try to follow any link.

## 1:22–2:32 · Read the C++ program

*Switch @image1 to lesson109.cpp. Highlight the following line.*

```cpp
Node leaf{"12"};
```

**Islam.** Why does the C++ line give `leaf` just one value?

**Sammy.** Have a look at the structure above `main`. The two integer fields already have a starting value of minus one. When we give the structure only the text, C++ uses those defaults for both links. That’s all we need to describe a leaf.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing lesson109.cpp and the first result.](screen.svg)

```text
Text 12
Left -1
Right -1
```

**Sammy.** Read the three lines together. The text tells you what was written. The two negative ones tell you there’s nothing below this node. Neither of them is part of the number twelve.

## 2:32–3:24 · Try the change

**Islam.** Will the program remember exactly how I typed a number?

**Sammy.** Let’s try it. Will both leading zeros survive?

*On @image1, show the edit. Change the text `"12"` to `"007"`. Leave the quotation marks in place. Save, compile again and run the program.*

![The text keeps all three digits. Both child positions remain empty.](practice.svg)

```plaintext
Text 007
Left -1
Right -1
```

**Sammy.** We saved the characters inside quotation marks. That’s why the two zeros are still there. If we only wanted the numerical value, seven would be enough. When we want to show the expression someone typed, its spelling can be just as useful.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../108/script.md) · [C++ lesson index](../index.md) · [Compare the three languages](../expression-trees.md) · [Next script](../110/script.md)
