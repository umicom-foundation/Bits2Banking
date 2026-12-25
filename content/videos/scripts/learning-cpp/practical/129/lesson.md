<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/129/lesson.md

PURPOSE:
  Guide learners through the C++ example. Divide a negative integer.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 129 · Divide a negative integer

[Video script](script.md) · [lesson129.cpp](lesson129.cpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Should the integer answer to −7 divided by 3 be −2 or −3?**

There are two common rules. **Truncation towards zero** drops the fractional part. **Floor division** rounds down towards the smaller integer. Our calculator follows lesson 86 and uses truncation towards zero. For now keep the second number nonzero.

## 1. Move from the fraction towards zero

1. Draw a number line and mark −3, −2 and 0. Put −7 ÷ 3 between −3 and −2.
2. Move towards zero until you reach an integer. Use that integer as the quotient.
3. Multiply the quotient by 3. Subtract that product from −7. The difference is the remainder.

![Minus seven thirds lies between minus three and minus two. Moving towards zero gives minus two.](trace.svg)

**I tried this with positive numbers and both ways gave me the same answer. Why change the sign?**

Let me put minus seven thirds on the line. It’s a little to the left of minus two. If I head towards zero I get minus two. If I always go down I get minus three. The positive example didn’t show us that difference.

## 2. Prepare the C++ example

Use the [C++ setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Select C++17 and save the main file with the extension `.cpp`.

Create `lesson129.cpp` in the practice folder. Type the example or open [lesson129.cpp](lesson129.cpp).

**lesson129.cpp**

```cpp
#include <iostream>

int main() {
    int left = 0 - 7;
    int right = 3;
    int quotient = left / right;
    int remainder = left - quotient * right;
    std::cout << "Quotient " << quotient << '\n';
    std::cout << "Remainder " << remainder << '\n';
    return 0;
}
```

**Read this line again**

```cpp
int quotient = left / right;
```

**What tells C++ to use integer division here?**

Read the declarations of left and right. Both are integers, so the division itself produces an integer. The fractional part is dropped towards zero. You can use that quotient in the very next line to work out the remainder.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson129.cpp -o lesson129.exe
.\lesson129.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson129.cpp -o lesson129
./lesson129
```

![Editor and PowerShell mock-up showing lesson129.cpp and the expected result.](screen.svg)

## 4. Read the result

```text
Quotient -2
Remainder -1
```

Check the answer by putting it back together. Three times −2 gives −6. Add the remainder of −1 and you get −7. The calculation uses signed integers throughout.

## 5. Try a change

**What if we change the three to minus three and leave the seven negative?**

1. Change the value of `right` from `3` to `-3`. Keep `left` at −7.
2. Use the signs of the two inputs to predict the sign of the quotient.
3. Save the file, compile again and repeat the run command.

![Practice mock-up. The quotient changes sign. The remainder stays at minus one.](practice.svg)

**Expected output after the change**

```plaintext
Quotient 2
Remainder -1
```

Now the quotient is positive. Minus three times two still gives minus six. We need the same remainder of minus one to get back to minus seven. This is why I check the entire calculation instead of guessing the sign of the remainder.

**One more check.** Try a dividend of `0 - 6` with a divisor of 3. Expect `Quotient -2` and `Remainder 0`. Keep zero out of the divisor until the check in lesson 131.

## If you get a different result

Keep the divisor at 3 or −3 for this exercise. A zero divisor is unsafe in this short program. In the Python version check that both calls to `abs` are still there.

[Previous lesson](../128/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../tree-evaluation.md) · [Next lesson](../130/lesson.md)
