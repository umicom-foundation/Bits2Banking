<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/102/script.md

PURPOSE:
  Demonstrate the C++ exercise “Separate a missing sign from a long number”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 102 · Separate a missing sign from a long number

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson102.cpp](lesson102.cpp) · [infix.hpp](../101/infix.hpp). Save the linked files together. Open the original example. Keep the output covered until the first prediction.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson102.cpp -o lesson102.exe
.\lesson102.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson102.cpp -o lesson102
./lesson102
```

## 0:00–0:33 · Find the beginning of the offending number

*At the Umicom office desk, Islam points to @image1. Start with the first row of the illustration.*

**Islam.** Sammy, is `12 34+5` a single number or two numbers with a missing operator?

**Sammy.** Read the first two digits, then stop at the space. You’ve just read twelve. The next thing you see is thirty-four. Try saying the calculation out loud. You’ll probably find yourself supplying a word that’s missing from the screen.

## 0:33–1:22 · Follow the calculation

*Zoom in on @image1. Count 1 and 2 as columns 1 and 2. The space occupies column 3. The first number is complete. The converter now expects an operator or the end of a group or expression. The next character starts another number at column 4. Report that column before doing arithmetic.*

![A space ends 12. The second number starts in column four. A five-digit number fails at its start.](trace.svg)

**Islam.** What if I meant twelve hundred and thirty-four?

**Sammy.** Then write those four digits together. With a space there, the converter has finished reading twelve. It can’t decide whether you meant to join the two numbers, add them or do something else. It can only tell you what was missing at that position.

## 1:22–2:32 · Read the C++ program

*Switch @image1 to lesson102.cpp. Highlight the following line.*

```cpp
} else if (plan.column == 0) {
```

**Islam.** Why does the converter save the start before it reads the next digit?

**Sammy.** The scan position moves while we count the digits. If we reported that position afterwards, it could be pointing at the plus sign. Saving the start lets us compute the length and mark the first digit using the same index.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing lesson102.cpp and the first result.](screen.svg)

```text
Column 4 expected operator
```

**Sammy.** The message identifies the start of thirty-four. Go back one place and you’ll find the space. If you intended addition, replace the space with a plus. If you intended one number, join the digits.

## 2:32–3:40 · Try the change

**Islam.** What happens when we join too many digits?

**Sammy.** Let’s try it. Where does the first invalid token start?

*On @image1, make one change. Replace the expression with `12345+6`. Save, compile again and run the program.*

![Five consecutive digits exceed the four-digit input limit.](practice.svg)

```plaintext
Column 1 number too long
```

**Sammy.** Five consecutive digits make a single token that breaks our length rule. The program reports the beginning of that number. Seeing column one tells you which number to edit even though it took a fifth digit to expose the problem.

## Source for the recording

**lesson102.cpp**

```cpp
#include <iostream>
#include "infix.hpp"

int main() {
    auto plan = infix::convert("12 34+5");
    if (plan.ok()) {
        std::cout << plan.postfix << '\n';
    } else if (plan.column == 0) {
        std::cout << "End " << plan.problem << '\n';
    } else {
        std::cout << "Column " << plan.column << " " << plan.problem << '\n';
    }
    return 0;
}
```

[Practise the example](lesson.md) · [Previous script](../101/script.md) · [C++ lesson index](../index.md) · [Compare the three languages](../infix-expressions.md) · [Next script](../103/script.md)
