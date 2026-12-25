<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/004/script.md

PURPOSE:
Record Keep the fraction in an average with a live C++ demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 004 · Keep the fraction in an average

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson04.cpp](lesson04.cpp). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson04.cpp -o lesson04.exe
.\lesson04.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson04.cpp -o lesson04
./lesson04
```

## 0:00–0:26 · Divide integers

*Sammy brings the editor onto the office projector. Frame the left side of @image1.*

**Islam.** Why does my average show seven even though twenty-two won’t divide evenly by three?

**Sammy.** Before looking at decimal places, check the types in the division. With two integers C++ discards the fractional part. We can ask for floating-point division by converting one operand first.

## 0:26–1:02 · Read the example

*Zoom to lesson04.cpp. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![C++ editor and terminal mock-up for Keep the fraction in an average](screen.svg)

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

**Sammy.** Read the first division before you look at the destination. Seven is already a whole number when it reaches the double variable.

**Islam.** The decimal places appear after the calculation is finished.

**Sammy.** The second line converts total to double before division. Three is then converted for the same calculation. The result includes a fraction.

## 1:02–1:43 · Convert before dividing

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Divide integers — 22 / 3 → 7. Convert before dividing — 22.0 / 3. Format the average — 7.33](trace.svg)

*Pointer order* · `22 / 3 → 7 → 22.0 / 3 → 7.33`

**Sammy.** Fixed notation and a precision of two control how the values appear. Changing the display cannot recover information lost in the first operation.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
7.00 and 7.33
```

## 1:43–2:18 · Format the average

**Islam.** If I use 3.0 as the divisor, do I need the conversion as well?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** No. Replace the second expression with total divided by 3.0. You still get 7.33 because one operand already has a floating-point type.

[Practise this example](lesson.md) · [C++ recording guide](../index.md) · [Next script](../005/script.md)
