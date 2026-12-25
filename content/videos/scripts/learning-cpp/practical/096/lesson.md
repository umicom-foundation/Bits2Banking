<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/096/lesson.md

PURPOSE:
  Teach the C++ exercise “Break a tie from left to right”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 096 · Break a tie from left to right

[Video script](script.md) · [lesson96.cpp](lesson96.cpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Which subtraction happens first in `8 - 3 - 2`?**

**Associativity** tells us how to group operators with equal precedence. The four arithmetic operators in this course group from the left when their priorities match. Subtraction makes the effect easy to see.

## 1. Follow the two subtractions

1. Calculate `(8 - 3) - 2`. Write 5 in place of the first group.
2. Calculate `8 - (3 - 2)`. This time write 1 in place of the group.
3. Compare both results with the expression without parentheses.

![The ordinary subtraction groups to the left and gives three. Grouping to the right gives seven.](trace.svg)

**If the two signs are identical, how can it matter which one I use first?**

Say what you’re taking away from eight. On the first line you take away three and later take away two more. In the second grouping you take away just the difference between three and two. That’s only one. Check how much of the original eight remains.

## 2. Prepare the C++ example

Follow the [C++ setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use C++17. Save the file with the exact extension `.cpp`.

Create `lesson96.cpp` in the practice folder. Type the example below or save [lesson96.cpp](lesson96.cpp) and open it in your editor.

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

**Read this line again**

```cpp
int plain = 8 - 3 - last;
```

**Does left grouping tell me which variable the computer reads first?**

Grouping describes how the arithmetic fits together. Here all we’re reading are fixed numbers and the value of `last`. Draw the parentheses around the first subtraction to see the grouping. You shouldn’t use this rule to predict the execution order of unrelated function calls.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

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

![Editor and PowerShell mock-up showing lesson96.cpp and the first result.](screen.svg)

## 4. Read the result

```text
Plain 3
Left 3
Right 7
```

The plain expression agrees with the left grouping. When a second minus arrives, the earlier subtraction is ready to go to the output. That’s the tie rule we were missing in the previous lesson.

## 5. Try a change

**Could I choose numbers that hide a mistake in the grouping?**

1. Change the value of `last` to 0.
2. Will this input still reveal which pair was grouped?
3. Save, compile again and run the program.

![With zero at the end, all three answers are five.](practice.svg)

**Expected output after the change**

```plaintext
Plain 5
Left 5
Right 5
```

With zero at the end both ways give five. Subtracting zero changes nothing, whether you take it from five or from three. Seeing the same answer once is a poor way to check a rule. Keep the example with two as well.

**One more check.** Try 4 for the final operand. The left grouping gives 1. The right grouping subtracts −1 from 8 and gives 9.

[Previous lesson](../095/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../infix-expressions.md) · [Next lesson](../097/lesson.md)
