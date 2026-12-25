<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/004/lesson.md

PURPOSE:
Teach Keep the fraction in an average with a complete local C++ example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 004 · Keep the fraction in an average

[Video script](script.md) · [Example file](lesson04.cpp) · [Screen](screen.svg) · [Illustration](trace.svg)

**Why does my average show seven even though twenty-two won’t divide evenly by three?**

Before looking at decimal places, check the types in the division. With two integers C++ discards the fractional part. We can ask for floating-point division by converting one operand first.

## 1. Divide integers

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Read the first division before you look at the destination. Seven is already a whole number when it reaches the double variable.

## 2. Save `lesson04.cpp`

Type this example in a plain text file, or save [the complete source](lesson04.cpp) under the same name. The second line converts total to double before division. Three is then converted for the same calculation. The result includes a fraction.

```cpp
#include <iostream>
#include <iomanip>

int main()
{
    int total = 22;
    double first = total / 3;
    double second = static_cast<double>(total) / 3;
    std::cout << std::fixed << std::setprecision(2);
    std::cout << first << " and " << second << '\n';
    return 0;
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson04.cpp -o lesson04.exe
.\lesson04.exe
```

**Ubuntu · Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson04.cpp -o lesson04
./lesson04
```

![C++ editor and terminal mock-up for Keep the fraction in an average](screen.svg)

## 4. Convert before dividing

Fixed notation and a precision of two control how the values appear. Changing the display cannot recover information lost in the first operation.

![Divide integers — 22 / 3 → 7. Convert before dividing — 22.0 / 3. Format the average — 7.33](trace.svg)

**Expected terminal output**

```text
7.00 and 7.33
```

## 5. Format the average

If I use 3.0 as the divisor, do I need the conversion as well?

**Check your result.** No. Replace the second expression with total divided by 3.0. You still get 7.33 because one operand already has a floating-point type.

**If you get stuck.** Include iomanip above main so the compiler knows about setprecision.

**Related reading** · [Compare with D](../../../learning-d/practical/009/lesson.md)

[Previous lesson](../003/lesson.md) · [All C++ demonstrations](../index.md) · [Next lesson](../005/lesson.md)
