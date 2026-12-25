<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/093/lesson.md

PURPOSE:
  Teach the C++ exercise “Why multiplication comes first”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 093 · Why multiplication comes first

[Video script](script.md) · [lesson93.cpp](lesson93.cpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How can the same three numbers give us 17 and 25?**

In `2 + 3 * 5`, each sign sits between the values it uses. This is **infix notation**. The rule that gives multiplication a tighter grouping than addition is called **precedence**.

![Two expression trees show multiplication first on the left and addition first on the right. The results are 17 and 25.](grouping.svg)

Read each diagram from the bottom up. Start with the two numbers joined to the lower sign. Carry their result up to the top sign.

## 1. Two ways to group the same numbers

1. Write `2 + 3 * 5` on paper. Underline `3 * 5` and replace it with 15.
2. Add the remaining 2 to get 17.
3. Now write `(2 + 3) * 5`. The parentheses group the addition. Five times five gives 25.

![Multiplying first gives 17. Grouping the addition gives 25.](trace.svg)

**I’ve typed the plus sign first. Why doesn’t the computer start there?**

Read the expression as two plus the product of three and five. The star binds the three and five together. Put parentheses around two plus three and say it again. This time you’re asking for five times the sum. You can hear the difference before you run either line.

## 2. Prepare the C++ example

Follow the [C++ setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use C++17. Save the file with the exact extension `.cpp`.

Create `lesson93.cpp` in the practice folder. Type the example below or save [lesson93.cpp](lesson93.cpp) and open it in your editor.

**lesson93.cpp**

```cpp
#include <iostream>

int main() {
    int factor = 5;
    int first = 2 + 3 * factor;
    int grouped = (2 + 3) * factor;
    std::cout << "Plain " << first << '\n';
    std::cout << "Grouped " << grouped << '\n';
    return 0;
}
```

**Read this line again**

```cpp
int grouped = (2 + 3) * factor;
```

**How can I see what part of this C++ statement belongs together?**

Find the name on the left of the equals sign. Read the entire expression on the right before you assign its value. The parentheses group the addition. When `grouped` receives its value, both the addition and multiplication have already been done.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson93.cpp -o lesson93.exe
.\lesson93.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson93.cpp -o lesson93
./lesson93
```

![Editor and PowerShell mock-up showing lesson93.cpp and the first result.](screen.svg)

## 4. Read the result

```text
Plain 17
Grouped 25
```

The first line gives seventeen and the second gives twenty-five. We used the same value of `factor` in both. Look back at the parentheses. They tell us which two numbers supply the first result.

## 5. Try a change

**Can I find a factor that makes the answers agree?**

1. Change `factor` from 5 to 2.
2. How far apart will the two answers be?
3. Save, compile again and run the program.

![The two results are now 8 and 10.](practice.svg)

**Expected output after the change**

```plaintext
Plain 8
Grouped 10
```

At two the answers are still different. In the first calculation only the three is multiplied by two. In the second, both terms are doubled. Try one next. Multiplying by one leaves both expressions with an answer of five.

**One more check.** Use 0 for the factor. Expect 2 for the plain expression and 0 for the grouped one. If both are zero, check where you put the parentheses.

If the shell cannot find `g++`, go back to the setup instructions and check the compiler version.

[Previous lesson](../092/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../infix-expressions.md) · [Next lesson](../094/lesson.md)
