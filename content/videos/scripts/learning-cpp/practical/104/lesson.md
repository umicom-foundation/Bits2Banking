<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/104/lesson.md

PURPOSE:
  Teach the C++ exercise “Change the order of division”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 104 · Change the order of division

[Video script](script.md) · [lesson104.cpp](lesson104.cpp) · [infix.hpp](../101/infix.hpp) · [postfix.hpp](../086/postfix.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Does `8/4/2` mean eight divided by two?**

A slash can belong to either side of a group. Like subtraction, division groups from the left when the operators have equal priority. We’ll print the converted order and answer for two expressions side by side in the terminal.

## 1. Which division should run first?

1. Calculate `8/4` first. Divide that answer by 2.
2. For `8/(4/2)`, calculate `4/2` first. Use the result as the divisor of 8.
3. Locate the first slash in each postfix line. Name the two values it receives.

![The first expression starts with eight divided by four. The second begins with four divided by two.](trace.svg)

**I can see the same numbers and two slashes in both lines. What should I look for?**

Cover everything after the first slash in each postfix line. The first line gives you eight and four to divide. On the next line you can see three numbers before the slash. Take the last two, four and two. The eight waits for the second division.

## 2. Prepare the C++ example

Follow the [C++ setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use C++17. Save the file with the exact extension `.cpp`.

1. Save [infix.hpp](../101/infix.hpp) from [lesson 101](../101/lesson.md) in the same folder as the short program.
2. Keep [postfix.hpp](../086/postfix.hpp) from [lesson 86](../086/lesson.md) in that folder too. This file does the arithmetic.
3. Type the main example or save [lesson104.cpp](lesson104.cpp). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**lesson104.cpp**

```cpp
#include <iostream>
#include <string>
#include "infix.hpp"
#include "postfix.hpp"

void show(const std::string& text) {
    auto plan = infix::convert(text);
    if (!plan.ok()) {
        std::cout << plan.problem << '\n';
        return;
    }
    auto answer = postfix::evaluate(plan.postfix);
    if (answer.ok()) {
        std::cout << plan.postfix << " = " << answer.value << '\n';
    } else {
        std::cout << answer.problem << '\n';
    }
}

int main() {
    const std::string plain = "8/4/2";
    const std::string grouped = "8/(4/2)";
    show(plain);
    show(grouped);
    return 0;
}
```

**Read this line again**

```cpp
std::cout << plan.postfix << " = " << answer.value << '\n';
```

**Why give `show` a reference to a constant string?**

Both calls need to read a string that already exists. The reference lets the function use that string directly. The word `const` stops the function from changing it through that parameter. The two conversions still create separate stacks and results.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson104.cpp -o lesson104.exe
.\lesson104.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson104.cpp -o lesson104
./lesson104
```

![Editor and PowerShell mock-up showing lesson104.cpp and the first result.](screen.svg)

## 4. Read the result

```text
8 4 / 2 / = 1
8 4 2 / / = 4
```

The first line gives one and the second gives four. All the divisions in this example come out exactly. We can explain the whole difference just by reading where the first division takes place.

## 5. Try a change

**Can I put parentheses in and still get exactly the original calculation?**

1. Keep `plain` unchanged. Set the text in `grouped` to `(8/4)/2`.
2. Will just the answers agree or will the postfix lines match too?
3. Save, compile again and run the program.

![Explicit left grouping produces the same two divisions as the original.](practice.svg)

**Expected output after the change**

```plaintext
8 4 / 2 / = 1
8 4 / 2 / = 1
```

Yes. Put them around eight divided by four. You’ve made the usual left grouping explicit. Compare the two output lines character by character. The conversion and the answer should now agree because both ask for the same two operations in the same order.

**One more check.** Try `7/2/2` and `7/(2/2)`. The integer evaluator drops the fractional part after each division. The answers are 1 and 7. Use the course evaluator in all three languages.

If a header is missing, check that `infix.hpp` and `postfix.hpp` are in the practice folder.

[Previous lesson](../103/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../infix-expressions.md) · [Next lesson](../105/lesson.md)
