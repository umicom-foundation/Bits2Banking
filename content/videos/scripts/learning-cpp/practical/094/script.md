<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/094/script.md

PURPOSE:
  Demonstrate the C++ exercise “Read a number with several digits”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 094 · Read a number with several digits

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:24 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson94.cpp](lesson94.cpp). Open the original example. Keep the output covered until the first prediction.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson94.cpp -o lesson94.exe
.\lesson94.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson94.cpp -o lesson94
./lesson94
```

## 0:00–0:33 · Keep consecutive digits together

*At the Umicom office desk, Adam points to @image1. Start with the first row of the illustration.*

**Adam.** Sammy, how does the program know that the first number is twelve?

**Sammy.** Count the characters on this line with me. We’ve got six. Now read the calculation aloud. Twelve, plus, three, times, five. That’s only five items. Somewhere in this program we’ve got to decide when one item ends and the next begins.

## 0:33–1:22 · Follow the calculation

*Zoom in on @image1. Write `12+3*5`. Number the six columns from 1. Circle both digits of 12 together. The first character outside the circle is the plus sign. Continue from the plus sign. Write down the first column of each remaining token.*

![Columns 1 and 2 form one number. The plus sign starts in column 3.](trace.svg)

**Adam.** If we read ahead to find the end of twelve, have we lost the plus sign?

**Sammy.** Watch the position just after the two. We can look at the plus sign and decide it isn’t a digit. We haven’t stepped past it. When the next pass starts, the plus sign is exactly where we left it. That’s how we avoid skipping a character.

## 1:22–2:32 · Read the C++ program

*Switch @image1 to lesson94.cpp. Highlight the following line.*

```cpp
std::cout << start + 1 << " " << text.substr(start, i - start) << '\n';
```

**Adam.** Why subtract `start` from `i` in the call to `substr`?

**Sammy.** The second argument tells C++ how many characters to copy. We start at index zero and stop just before index two. The difference is two, so we keep both digits. On the next pass the starting index is already two, which is why we need the subtraction.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing lesson94.cpp and the first result.](screen.svg)

```text
1 12
3 +
4 3
5 *
6 5
```

**Sammy.** Read each line as a column followed by the item starting there. You see one and then three in the left column. Column two belongs to the same number as column one. That explains the apparent gap.

## 2:32–3:24 · Try the change

**Adam.** What happens to the sign after a number gets longer?

**Sammy.** Let’s try it. Which columns will change after the new zero?

*On @image1, make one change. Change `12+3*5` to `12+30*5` inside the quotes. Save, compile again and run the program.*

![The star moves to column 6. The final digit moves to column 7.](practice.svg)

```plaintext
1 12
3 +
4 30
6 *
7 5
```

**Sammy.** The three now belongs to thirty. The starting column of that number stays at four. The star has moved one place to the right, and so has the final five. Compare those two lines with the first run.

## Source for the recording

**lesson94.cpp**

```cpp
#include <iostream>
#include <string>

int main() {
    std::string text = "12+3*5";
    std::size_t i = 0;
    while (i < text.size()) {
        auto start = i;
        if (text[i] >= '0' && text[i] <= '9') {
            do {
                ++i;
            } while (i < text.size() && text[i] >= '0' && text[i] <= '9');
        } else {
            ++i;
        }
        std::cout << start + 1 << " " << text.substr(start, i - start) << '\n';
    }
    return 0;
}
```

[Practise the example](lesson.md) · [Previous script](../093/script.md) · [C++ lesson index](../index.md) · [Compare the three languages](../infix-expressions.md) · [Next script](../095/script.md)
