<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/071/script.md

PURPOSE:
  Demonstrate the C++ exercise “Point to a fault with a caret”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 071 · Point to a fault with a caret

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:52 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson71.cpp](lesson71.cpp) · [brackets.hpp](../069/brackets.hpp). Put the shared checker beside the main program. Open the unedited example in the editor and keep the result covered.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson71.cpp -o lesson71.exe
.\lesson71.exe
```

**Bash on Ubuntu**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson71.cpp -o lesson71
./lesson71
```

## 0:00–0:31 · Turn a column number into a marker

*At the Umicom office workstation, Adam points to @image1. A caret at column 5 needs four spaces before it.*

**Adam.** The error says column five. Could we put a little arrow under the character instead of counting across every time?

**Sammy.** Let’s use the caret symbol. It looks like a small upward point. Print the expression exactly as it appeared, then print another line with just enough spaces to put the caret under the fault.

## 0:31–1:22 · Follow the example

*Show the illustration on @image1. Write `a[(i])` on squared paper or in a fixed-width editor. Number the characters from 1. In the row underneath, leave one space under each of the first four characters. Put `^` directly below the square bracket at column 5.*

![In a[(i]) the closing square bracket is in column 5. A closing parenthesis was expected there.](trace.svg)

**Adam.** Why am I only typing four spaces if the column is five?

**Sammy.** Put the caret in column one. You haven’t typed a single space. Each space moves it one place to the right. Four spaces take it to column five. That’s why the program subtracts one after it knows there’s an error.

## 1:22–2:44 · Print a marker under the expression

**Adam.** What would happen if the column were zero?

**Sammy.** A successful check returns zero. Subtracting one from that unsigned value would give a huge count for the string constructor. That’s why we only construct the spaces inside the branch for a real fault. An OK result takes the other branch.

*Switch @image1 to the editor. Zoom to the line below. The string constructor takes a repeat count and a character. At column 5 it builds four spaces. The output stream writes those spaces before the caret. Run the program and pause on the result.*

```cpp
std::string spaces(result.column - 1, ' ');
```

![Editor and PowerShell mock-up for lesson71.cpp showing the initial result.](screen.svg)

```text
a[(i])
    ^ expected ) got ]
```

**Sammy.** The square bracket under the caret came too soon. The parenthesis at column 3 was the last group to open, so its closing parenthesis has to come first. Read the words after the caret to confirm the expected character.

## 2:44–3:52 · Try the change

**Adam.** Where would you put the caret if I simply forgot to close the square bracket?

**Sammy.** Take out the closing square bracket and leave the parenthesis at the end. The parentheses now match. Look back towards the beginning for the opening that still needs attention.

*Pause for a prediction. Replace the string `a[(i])` with `a[(i)`. Keep the final round parenthesis. Save, recompile and rerun the program.*

![For an unfinished pair, the caret points back to the opening.](practice.svg)

**Sammy.** The caret moves to column 2, under the opening square bracket. We used the same formatting rule both times. What changed was the position supplied by the checker.

## Source for the recording

```cpp
#include <iostream>
#include <string>
#include "brackets.hpp"

int main() {
    const std::string text = "a[(i])";
    auto result = brackets::check(text);
    std::cout << text << '\n';
    if (result.column != 0) {
        std::string spaces(result.column - 1, ' ');
        std::cout << spaces << "^ " << result.message << '\n';
    } else {
        std::cout << "OK\n";
    }
    return 0;
}
```

[Practise the example](lesson.md) · [Previous script](../070/script.md) · [Recording guide](../index.md) · [Next script](../072/script.md)
