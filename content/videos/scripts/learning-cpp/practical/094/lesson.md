<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/094/lesson.md

PURPOSE:
  Teach the C++ exercise “Read a number with several digits”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 094 · Read a number with several digits

[Video script](script.md) · [lesson94.cpp](lesson94.cpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How does the program know that the first number is twelve?**

A **token** is one complete item in an expression. It can take several characters to write one number. This scanner recognises runs of decimal digits and treats each other character as one item. Use the compact input shown here.

## 1. Keep consecutive digits together

1. Write `12+3*5`. Number the six columns from 1.
2. Circle both digits of 12 together. The first character outside the circle is the plus sign.
3. Continue from the plus sign. Write down the first column of each remaining token.

![Columns 1 and 2 form one number. The plus sign starts in column 3.](trace.svg)

**If we read ahead to find the end of twelve, have we lost the plus sign?**

Watch the position just after the two. We can look at the plus sign and decide it isn’t a digit. We haven’t stepped past it. When the next pass starts, the plus sign is exactly where we left it. That’s how we avoid skipping a character.

## 2. Prepare the C++ example

Follow the [C++ setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use C++17. Save the file with the exact extension `.cpp`.

Create `lesson94.cpp` in the practice folder. Type the example below or save [lesson94.cpp](lesson94.cpp) and open it in your editor.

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

**Read this line again**

```cpp
std::cout << start + 1 << " " << text.substr(start, i - start) << '\n';
```

**Why subtract `start` from `i` in the call to `substr`?**

The second argument tells C++ how many characters to copy. We start at index zero and stop just before index two. The difference is two, so we keep both digits. On the next pass the starting index is already two, which is why we need the subtraction.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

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

![Editor and PowerShell mock-up showing lesson94.cpp and the first result.](screen.svg)

## 4. Read the result

```text
1 12
3 +
4 3
5 *
6 5
```

Read each line as a column followed by the item starting there. You see one and then three in the left column. Column two belongs to the same number as column one. That explains the apparent gap.

## 5. Try a change

**What happens to the sign after a number gets longer?**

1. Change `12+3*5` to `12+30*5` inside the quotes.
2. Which columns will change after the new zero?
3. Save, compile again and run the program.

![The star moves to column 6. The final digit moves to column 7.](practice.svg)

**Expected output after the change**

```plaintext
1 12
3 +
4 30
6 *
7 5
```

The three now belongs to thirty. The starting column of that number stays at four. The star has moved one place to the right, and so has the final five. Compare those two lines with the first run.

**One more check.** Try `007+5`. Keep the leading zeros. The output should show `007` starting at 1, then `+` at 4 and `5` at 5. This step preserves the typed text.

[Previous lesson](../093/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../infix-expressions.md) · [Next lesson](../095/lesson.md)
