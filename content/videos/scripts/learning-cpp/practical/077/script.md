<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/077/script.md

PURPOSE:
  Demonstrate the C++ exercise “Read a postfix expression”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 077 · Read a postfix expression

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:37 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson77.cpp](lesson77.cpp). Open the unedited example in the editor and keep the result covered.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson77.cpp -o lesson77.exe
.\lesson77.exe
```

**Bash on Ubuntu**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson77.cpp -o lesson77
./lesson77
```

## 0:00–0:30 · Read the operators aloud

*At the Umicom office workstation, Islam points to @image1. Follow the five tokens from left to right.*

**Islam.** Sammy, I can see ten and two. Why is the division sign after both numbers?

**Sammy.** Write ten divided by two the way you usually would. Now move the division sign to the end. Read it aloud as “take ten, take two, divide”. We’ve just written the same calculation in postfix order. Let’s see where the four comes in.

## 0:30–1:19 · Follow the example

*Show the illustration on @image1. Write `10 2 / 4 +`. Underline `10` once. Draw a box round each remaining item. Read up to the slash, pause, then read the last two boxes.*

![Ten occupies two columns but is the first token. The slash is the third token.](trace.svg)

**Islam.** So I can work out the first part before I even see the plus sign?

**Sammy.** Yes. Ten divided by two gives five. Hold on to that five. The next number is four, and the plus sign tells you to add it to five. You have nine. Let’s see what information the program has to read first.

## 1:19–2:33 · Split the text into tokens

**Islam.** Why can we use the read itself as the loop condition?

**Sammy.** The stream tells us whether the read succeeded. If it found a word, we can number and print that word. After the plus sign the next read fails, so the loop ends. We never print the previous word a second time.

*Switch @image1 to the editor. Zoom to the line below. `input` reads from the string stored in `text`. On each successful read, `token` holds one item. Step through the loop twice. `number` increases to 1 for `10` and to 2 for `2`. Run the program and pause on the result.*

```cpp
while (input >> token) {
```

![Editor and PowerShell mock-up for lesson77.cpp showing the initial result.](screen.svg)

```text
1 10
2 2
3 /
4 4
5 +
```

**Sammy.** The left column counts the items. The right column shows exactly what the program read. Look at the first line. The computer has kept the one and the zero together. The last line tells us that the fifth item is a plus sign.

## 2:33–3:37 · Try the change

**Islam.** What if I leave three spaces between ten and two?

**Sammy.** Let’s take the last two items off the end and spread the first two numbers apart. Make your own list of the items you can see before we run it again.

*Pause for a prediction. Remove `4 +` from the end. In the remaining `10 2 /`, leave three spaces between `10` and `2`. Save, recompile and rerun the program.*

![The three spaces separate two numbers. They do not create empty tokens.](practice.svg)

**Sammy.** You still get ten, two and the slash, numbered one to three. The program uses spaces to find the ends of the items. It hasn’t done the division yet. When we build the calculator, this shorter expression will give five.

## Source for the recording

```cpp
#include <iostream>
#include <sstream>
#include <string>

int main() {
    const std::string text = "10 2 / 4 +";
    std::istringstream input(text);
    std::string token;
    int number = 0;
    while (input >> token) {
        ++number;
        std::cout << number << " " << token << '\n';
    }
    return 0;
}
```

[Practise the example](lesson.md) · [Previous script](../076/script.md) · [Recording guide](../index.md) · [Next script](../078/script.md)
