<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/146/lesson.md

PURPOSE:
  Guide learners through the C++ example. Keep each line number once.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 146 · Keep each line number once

[Video script](script.md) · [lesson146.cpp](lesson146.cpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How could we make sure a line number only appears once?**

A **set** keeps distinct values. Imagine we have collected the line numbers 4, 2 and 4 from a search. We want each matching line once, displayed in ascending order. Treat these three numbers as inputs to this exercise.

## 1. Add the same line twice

1. Start with an empty set. Insert 4. Write down what the set contains.
2. Insert 2. Write the two members in ascending order for display.
3. Insert 4 again. Check whether the set gained another member. Count the numbers you would print.

![The second 4 leaves the set unchanged. The display puts line 2 before line 4.](trace.svg)

**If I add four twice and the second one disappears, have we lost a result?**

Think about what I’m asking you to open. It’s line four in the same file. There’s only one place to go. If I wanted the number of occurrences I’d keep a count too. Here I only need to know which lines to visit.

## 2. Prepare the C++ example

Use the [C++ setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Select C++17 and save the main file with the extension `.cpp`.

Create `lesson146.cpp` in the practice folder. Type the example or open [lesson146.cpp](lesson146.cpp).

**lesson146.cpp**

```cpp
#include <iostream>
#include <set>

int main() {
    std::set<int> lines;
    for (int number : {4, 2, 4}) {
        lines.insert(number);
    }
    for (int number : lines) std::cout << "Line " << number << '\n';
    return 0;
}
```

**Read this line again**

```cpp
lines.insert(number);
```

**What does C++ do on the second call to insert four?**

The set already has a member with that value. We end up with exactly the members we had before that call. When we go through this set using its usual ordering we get the smaller number first, even though we added it second.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson146.cpp -o lesson146.exe
.\lesson146.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson146.cpp -o lesson146
./lesson146
```

![Editor and PowerShell mock-up showing lesson146.cpp and the expected result.](screen.svg)

## 4. Read the result

```text
Line 2
Line 4
```

The display has two lines even though the loop made three insertions. Keeping values distinct and choosing their display order are separate decisions. Check how your language makes those decisions below.

## 5. Try a change

**Where will a three appear if we add it just before the last four?**

1. Insert `3` before the last 4 in the sequence `4, 2, 4`.
2. Write the distinct numbers in ascending order.
3. Save the file, compile again and repeat the run command.

![Practice mock-up. The new number adds one result. The repeated four adds none.](practice.svg)

**Expected output after the change**

```plaintext
Line 2
Line 3
Line 4
```

Let’s add it and see. We’ve still got the two and the four. Three wasn’t there before, so now we have three distinct line numbers. We display them in order even though the first number we inserted was four.

**One more check.** Use `4, 4, 4` as the sequence. Expect only `Line 4`. No matter how often a number appears, membership is a yes or no question.

## If you get a different result

If you see line 4 twice, check that the printing loop reads from the set of results. The input sequence still contains both copies of 4.

[Previous lesson](../145/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../search-reports.md) · [Next lesson](../147/lesson.md)
