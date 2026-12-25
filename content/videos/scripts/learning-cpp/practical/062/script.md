<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/062/script.md

PURPOSE:
  Demonstrate the C++ exercise “Catch an early closing parenthesis”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 062 · Catch an early closing parenthesis

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:37 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson62.cpp](lesson62.cpp). Open the unedited example in the editor and keep the result covered.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson62.cpp -o lesson62.exe
.\lesson62.exe
```

**Bash on Ubuntu**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson62.cpp -o lesson62
./lesson62
```

## 0:00–0:30 · Check what is open at this moment

*At the Umicom office workstation, Adam points to @image1. Test for zero before subtracting.*

**Adam.** Hang on, I’ve got one opening parenthesis and one closing parenthesis. How can that be wrong?

**Sammy.** Look at the order. Cover the second character with your hand. We’ve just read a closing parenthesis. Which earlier opening does it belong to? There isn’t one. Counting the two types at the end would hide the mistake we’ve already found.

## 0:30–1:19 · Follow the example

*Show the illustration on @image1. Draw a box labelled depth and put zero in it. Depth means the number of openings still waiting for a match. Read `)(` from left to right. Before subtracting for a closing character, check whether the box holds at least one.*

![The first character closes a group that has never opened.](trace.svg)

**Adam.** Couldn’t we go down to minus one and let the next character bring us back up?

**Sammy.** We could write those numbers on paper. But that would let a later opening excuse an earlier mistake. A closing parenthesis has to match something we’ve already seen. As soon as that becomes impossible we have our answer.

## 1:19–2:33 · Guard the subtraction

**Adam.** Why check for zero before the two minus signs?

**Sammy.** We chose `std::size_t` for a count that should never be negative. Decreasing zero would wrap to a large unsigned number. We check first and return from `main` if there’s nothing to close. Otherwise we can safely decrease depth by one.

*Switch @image1 to the editor. Zoom to the line below. The two `if` statements test different characters. In the second block trace the inner test first. The early `return` finishes this demonstration before the decrement. Run the program and pause on the result.*

```cpp
if (depth == 0) {
```

![Editor and PowerShell mock-up for lesson62.cpp showing the initial result.](screen.svg)

```text
Unexpected ) at 1
```

**Sammy.** The program stops at column 1. The second character is never visited. Notice that the depth stays at zero because we made the decision before subtracting.

## 2:33–3:37 · Try the change

**Adam.** So if I swap the two characters, what happens to the number in the box?

**Sammy.** Start again from zero. Look at the opening, increase the count and only then read the closing parenthesis. Say the numbers aloud as you move across.

*Pause for a prediction. Reverse the two characters in `")("` to make `"()"`. Save, recompile and rerun the program.*

![A closing parenthesis can now use the opening one.](practice.svg)

**Sammy.** Zero, one, zero. This time we reach the end without trying to close a group too soon. Both the order check and the final count agree. We can report Balanced.

## Source for the recording

```cpp
#include <iostream>
#include <string>

int main() {
    const std::string text = ")(";
    std::size_t depth = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        if (text[i] == '(') ++depth;
        if (text[i] == ')') {
            if (depth == 0) {
                std::cout << "Unexpected ) at " << i + 1 << '\n';
                return 0;
            }
            --depth;
        }
    }
    if (depth == 0) std::cout << "Balanced\n";
    else std::cout << "Open " << depth << '\n';
    return 0;
}
```

[Practise the example](lesson.md) · [Previous script](../061/script.md) · [Recording guide](../index.md) · [Next script](../063/script.md)
