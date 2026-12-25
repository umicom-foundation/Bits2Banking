<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/084/lesson.md

PURPOSE:
  Teach the C++ exercise “Divide a negative result”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 084 · Divide a negative result

[Video script](script.md) · [lesson84.cpp](lesson84.cpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

<!-- The dialogue and stage directions are kept in the companion script. The written lesson uses a standalone question and numbered steps for readers working without the video.
Sammy, should minus seven divided by three give minus two or minus three?
Write `3 10 - 3 /`. Work out the subtraction to get −7. Mark −7 ÷ 3 between −3 and −2. Move along the line towards zero until you meet an integer.
-->

**Which integer should the calculator return for −7 ÷ 3?**

The quotient is the result of division. The divisor is the number on the right. Our answer must be an integer. Truncating towards zero means dropping the fractional part, including when the quotient is negative.

## 1. Choose the integer quotient

1. First calculate `3 - 10`. That gives the numerator, −7.
2. Find the two nearest multiples of three, −9 and −6. This puts the exact quotient between −3 and −2.
3. Follow the arrow towards zero. Stop at −2. Keep that choice in mind as you read the division code.

![Negative seven divided by three lies between negative three and negative two. The chosen quotient is negative two.](trace.svg)

**Is that the same as always rounding down?**

Watch the direction. Rounding down takes you to minus three, further left. Dropping the fractional part takes you to minus two. The two rules agree for seven divided by three. A negative example lets us tell them apart.

## 2. Divide only after checking the divisor

Follow the [C++ practice folder and setup](../index.md). Open that folder in your editor and terminal. Use C++17. Save with the `.cpp` extension.

Create `lesson84.cpp` in your editor. Type the complete example below or save [lesson84.cpp](lesson84.cpp) in your practice folder.

```cpp
#include <iostream>

int main() {
    int left = 3 - 10;
    int right = 3;
    if (right == 0) {
        std::cout << "Division by zero\n";
        return 0;
    }
    std::cout << "Quotient " << left / right << '\n';
    return 0;
}
```

**Read this line again**

```cpp
std::cout << "Quotient " << left / right << '\n';
```

Both operands are `int`. In C++17, their division gives an integer truncated towards zero when the quotient is representable. Follow the early `return` that keeps a zero divisor away from `/`.

**Could I do the division first and check the divisor afterwards?**

Keep the check first. C++ doesn’t define what happens when we divide an integer by zero. We can’t depend on getting back to a later check. With these small operands, once we’ve ruled out zero the quotient fits in our integer type.

## 3. Compile and run

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson84.cpp -o lesson84.exe
.\lesson84.exe
```

**Bash on Ubuntu**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson84.cpp -o lesson84
./lesson84
```

![Editor and PowerShell mock-up for lesson84.cpp showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
Quotient -2
```

You should see a quotient of minus two. Multiply it by three and you get minus six. Subtract that from the original minus seven and the remainder is minus one. Put them back together and you recover minus seven.

## 5. Try a change

**What if the number on the right comes from a subtraction that gives zero?**

1. Set `right` to zero. Keep the numerator unchanged.
2. Find the first condition that stops division.
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![The guard stops the calculation before division.](practice.svg)

**Expected output after the change**

```plaintext
Division by zero
```

**Check your answer.** There’s a message in place of the quotient. The program checks the divisor first. A zero on the left would be fine with a nonzero divisor. It’s the value on the right that matters for this check.

**One more check.** Try `right` set to −3 using a plain minus sign. The two negative signs cancel and the integer quotient is 2.

[Previous lesson](../083/lesson.md) · [C++ lessons](../index.md) · [Compare the three calculators](../postfix-calculator.md) · [Next lesson](../085/lesson.md)
