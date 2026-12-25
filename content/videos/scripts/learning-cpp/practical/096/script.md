<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/096/script.md

PURPOSE:
  Demonstrate the C++ exercise “Break a tie from left to right”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 096 · Break a tie from left to right

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:24 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson96.cpp](lesson96.cpp). Open the original example. Keep the output covered until the first prediction.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson96.cpp -o lesson96.exe
.\lesson96.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson96.cpp -o lesson96
./lesson96
```

## 0:00–0:33 · Follow the two subtractions

*At the Umicom office desk, Islam points to @image1. Start with the first row of the illustration.*

**Islam.** Sammy, which subtraction happens first in `8 - 3 - 2`?

**Sammy.** I’ll put eight minus three minus two on the top line. You put parentheses around the first subtraction. I’ll put them around the last one. Let’s work them out separately and see which one matches the line at the top.

## 0:33–1:22 · Follow the calculation

*Zoom in on @image1. Calculate `(8 - 3) - 2`. Write 5 in place of the first group. Calculate `8 - (3 - 2)`. This time write 1 in place of the group. Compare both results with the expression without parentheses.*

![The ordinary subtraction groups to the left and gives three. Grouping to the right gives seven.](trace.svg)

**Islam.** If the two signs are identical, how can it matter which one I use first?

**Sammy.** Say what you’re taking away from eight. On the first line you take away three and later take away two more. In the second grouping you take away just the difference between three and two. That’s only one. Check how much of the original eight remains.

## 1:22–2:32 · Read the C++ program

*Switch @image1 to lesson96.cpp. Highlight the following line.*

```cpp
int plain = 8 - 3 - last;
```

**Islam.** Does left grouping tell me which variable the computer reads first?

**Sammy.** Grouping describes how the arithmetic fits together. Here all we’re reading are fixed numbers and the value of `last`. Draw the parentheses around the first subtraction to see the grouping. You shouldn’t use this rule to predict the execution order of unrelated function calls.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing lesson96.cpp and the first result.](screen.svg)

```text
Plain 3
Left 3
Right 7
```

**Sammy.** The plain expression agrees with the left grouping. When a second minus arrives, the earlier subtraction is ready to go to the output. That’s the tie rule we were missing in the previous lesson.

## 2:32–3:24 · Try the change

**Islam.** Could I choose numbers that hide a mistake in the grouping?

**Sammy.** Let’s try it. Will this input still reveal which pair was grouped?

*On @image1, make one change. Change the value of `last` to 0. Save, compile again and run the program.*

![With zero at the end, all three answers are five.](practice.svg)

```plaintext
Plain 5
Left 5
Right 5
```

**Sammy.** With zero at the end both ways give five. Subtracting zero changes nothing, whether you take it from five or from three. Seeing the same answer once is a poor way to check a rule. Keep the example with two as well.

## Source for the recording

**lesson96.cpp**

```cpp
#include <iostream>

int main() {
    int last = 2;
    int plain = 8 - 3 - last;
    int left = (8 - 3) - last;
    int right = 8 - (3 - last);
    std::cout << "Plain " << plain << '\n';
    std::cout << "Left " << left << '\n';
    std::cout << "Right " << right << '\n';
    return 0;
}
```

[Practise the example](lesson.md) · [Previous script](../095/script.md) · [C++ lesson index](../index.md) · [Compare the three languages](../infix-expressions.md) · [Next script](../097/script.md)
