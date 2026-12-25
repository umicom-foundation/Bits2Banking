<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/125/script.md

PURPOSE:
  Present the C++ demonstration. Read a number from a leaf.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 125 · Read a number from a leaf

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:24 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson125.cpp](lesson125.cpp) · [expression_tree.hpp](../113/expression_tree.hpp). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson125.cpp -o lesson125.exe
.\lesson125.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson125.cpp -o lesson125
./lesson125
```

## 0:00–0:34 · One leaf, two uses

*Islam turns to Sammy. Show @image1 full screen. Leave time to read the first expression.*

**Islam.** Hey Sammy, when I open the tree I can still see two zeros in front of the seven. What does the calculator see?

**Sammy.** Let me show you. I’m going to keep the number exactly as you wrote it and ask the program to print it twice. Have a look at the drawing first. There’s one circle. How many numbers would you say we have here?

## 0:34–1:23 · Keep the spelling and read the value

*Zoom in on @image1. Write `007` in a box labelled **Text**. Keep the quotation marks in the code, but leave them off your drawing. Draw a second box labelled **Value**. Count the hundreds, tens and units in the first box. Write the integer in the second box. Keep both boxes in view when the program prints its two lines.*

![The text 007 stays on the leaf. Its integer value is 7.](trace.svg)

**Islam.** Sammy, if we turn that into seven, how would we ever get those two zeros back?

**Sammy.** Have a look at the first box. We haven’t changed it. We’ve put the number we’ll use for arithmetic in a second box. When I want to see what I typed, I can still read the first one. That’s why I’m printing both.

## 1:23–2:22 · Read the C++ program

*Switch @image1 to the editor. Highlight this line in `lesson125.cpp`.*

```cpp
int value = std::stoi(leaf.text);
```

**Islam.** What does std::stoi actually read here?

**Sammy.** Look at the text field on the leaf. It’s a string. The function reads its decimal digits and returns an integer. The builder has already checked every character, so we can use it here without trying to validate a whole expression with it.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing lesson125.cpp and the expected result.](screen.svg)

```text
Text 007
Value 7
```

**Sammy.** Have a look at the two lines together. The first shows three characters. The second shows a single digit. Let me change the last two characters so we can see whether this works for a number greater than nine.

## 2:22–3:24 · Try the change

**Islam.** What would those two lines show if we typed zero, zero, one, two?

*On @image1 change the example. Replace `"007"` with `"0012"`. Keep both quotation marks. Write down the text line and the value line separately. Save, compile and run again.*

![Practice mock-up. The leaf keeps all four characters. The integer has two digits.](practice.svg)

```plaintext
Text 0012
Value 12
```

**Sammy.** Read the two digits together. They give us one ten and two units. Compare the first line with the second. We can tell how many zeros were typed by reading the first line. We couldn’t work that out from the value twelve alone.

**Sammy.** One quick check before we leave this. If I type four zeros, how many characters should I see on the first line? And what number would you use in a calculation?

## Files for the demonstration

**lesson125.cpp**

```cpp
#include <iostream>
#include "expression_tree.hpp"

int main() {
    auto nodes = expression::build("007");
    const auto& leaf = nodes.back();
    int value = std::stoi(leaf.text);
    std::cout << "Text " << leaf.text << '\n';
    std::cout << "Value " << value << '\n';
    return 0;
}
```

[Practise the example](lesson.md) · [Previous script](../124/script.md) · [C++ lesson index](../index.md) · [Compare the three languages](../tree-evaluation.md) · [Next script](../126/script.md)
