<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/063/lesson.md

PURPOSE:
  Teach the C++ exercise “Measure the deepest level”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 063 · Measure the deepest level

[Video script](script.md) · [lesson63.cpp](lesson63.cpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**When I finish reading this expression the count is zero. How can I tell how deeply the parentheses were nested?**

A group inside another group is nested. Its depth is the number of groups currently open. The peak is the greatest depth reached so far.

## 1. Keep the highest count you reach

Write `((x)+(y))` and draw two rows underneath. Call them depth and peak. Start both at zero. Add one to depth for each opening. When depth exceeds peak, copy the new depth into peak. A closing parenthesis reduces depth alone.

![The depth reaches two at the second character and again at the sixth.](trace.svg)

**I can see three opening parentheses. Why isn’t the peak three?**

Follow the one around x. It closes before we reach the one around y. The outside pair stays open while each of the two inner groups takes its turn. At no point do all three have to wait together.

## 2. Compare depth with the peak

Open the [C++ practice folder and setup](../index.md) in your editor and terminal. Use C++17. Save with the `.cpp` extension.

Create `lesson63.cpp` in your editor. Type the complete example below or save [lesson63.cpp](lesson63.cpp) in your practice folder.

```cpp
#include <iostream>
#include <string>

int main() {
    const std::string text = "((x)+(y))";
    std::size_t depth = 0;
    std::size_t peak = 0;
    for (char ch : text) {
        if (ch == '(') {
            ++depth;
            if (depth > peak) peak = depth;
        } else if (ch == ')') {
            if (depth == 0) {
                std::cout << "Unbalanced\n";
                return 0;
            }
            --depth;
        }
    }
    if (depth == 0) std::cout << "Peak " << peak << '\n';
    else std::cout << "Unbalanced\n";
    return 0;
}
```

**Read this line again**

```cpp
if (depth > peak) peak = depth;
```

A range-based `for` loop assigns each successive character to `ch`. After incrementing depth, compare it with the previously saved value of `peak`.

**Could I just set peak equal to depth whenever I open another group?**

Only if you want to forget a higher peak from earlier in the expression. Try three nested pairs followed by one separate pair. The final opening reaches just one. The comparison lets us replace the earlier record only when we go higher.

## 3. Compile and run

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson63.cpp -o lesson63.exe
.\lesson63.exe
```

**Bash on Ubuntu**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson63.cpp -o lesson63
./lesson63
```

![Editor and PowerShell mock-up for lesson63.cpp showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
Peak 2
```

Depth reaches two twice, at columns 2 and 6. Returning to the same height doesn’t set a new record. The final depth is zero, so the program can report a peak of two for the complete expression.

## 5. Try a change

**What if I take away the pair that goes around everything?**

1. Remove the outer pair of parentheses from `((x)+(y))`. Leave `(x)+(y)` in the string.
2. Pause at the plus sign. How many groups are still open there? Write down the highest depth separately.
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![Two separate pairs never reach depth two.](practice.svg)

**Expected output after the change**

```plaintext
Peak 1
```

**Check your answer.** No groups are open at the plus sign. The first pair closes before the second opens. We still have two pairs, but the most we need to remember at any one time is one. Now you can distinguish the number of groups from the depth of nesting.

**One more check.** Try `((x)` next. Expect `Unbalanced`. Returning the peak alone would hide the fact that the outer group never closed.

[Previous lesson](../062/lesson.md) · [C++ lessons](../index.md) · [Compare the algorithms](../bracket-checker.md) · [Next lesson](../064/lesson.md)
