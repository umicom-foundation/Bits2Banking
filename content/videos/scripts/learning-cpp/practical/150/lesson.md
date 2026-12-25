<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/150/lesson.md

PURPOSE:
  Guide learners through the C++ example. Find lines containing either word.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 150 · Find lines containing either word

[Video script](script.md) · [lesson150.cpp](lesson150.cpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How do we show a line that contains either word, including both?**

The **union** of two sets contains every member found in at least one of them. Use the same numbers as lesson 149. This time keep the numbers that occur in just one set as well as those shared by both.

## 1. Keep a line if either list has it

1. Make four columns labelled 1 to 4. Mark the first row at 1, 3 and 4. Mark the second at 2, 3 and 4.
2. For each column ask whether you made a mark in either row. Copy that number to the result once.
3. Compare the result with the intersection. Which two additional line numbers do you have?

![Lines 3 and 4 occur in both sets. Each appears once in the union.](trace.svg)

**There are three numbers on each row. Why don’t we get six answers?**

Count the marks and you’ll get six. Now count the columns with a mark in them. There are only four. Line three contains both words and so does line four. Opening either of those lines twice wouldn’t show us anything new.

## 2. Prepare the C++ example

Use the [C++ setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Select C++17 and save the main file with the extension `.cpp`.

Create `lesson150.cpp` in the practice folder. Type the example or open [lesson150.cpp](lesson150.cpp).

**lesson150.cpp**

```cpp
#include <algorithm>
#include <iostream>
#include <iterator>
#include <set>

int main() {
    std::set<int> a{1, 3, 4}, b{2, 3, 4}, hits;
    std::set_union(a.begin(), a.end(), b.begin(), b.end(),
                        std::inserter(hits, hits.end()));
    for (int hit : hits) std::cout << "Line " << hit << '\n';
    return 0;
}
```

**Read this line again**

```cpp
std::set_union(a.begin(), a.end(), b.begin(), b.end(),
```

**Where does `std::set_union` put the results in C++?**

The first four arguments describe the two sorted inputs. Look at the last argument. It’s an inserter connected to our result set. As the algorithm finds a number to keep, that’s where it writes it. We can still read both inputs afterwards.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson150.cpp -o lesson150.exe
.\lesson150.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson150.cpp -o lesson150
./lesson150
```

![Editor and PowerShell mock-up showing lesson150.cpp and the expected result.](screen.svg)

## 4. Read the result

```text
Line 1
Line 2
Line 3
Line 4
```

Each of the numbers 1 through 4 appears once. If you need to check the size by hand, add the two set sizes and subtract the two shared members. That gives 3 + 3 − 2 = 4.

## 5. Try a change

**What if every number in the second set is already in the first?**

1. Change the second set to contain only `3, 4`.
2. Compare the two sets. Which result has lost its only source?
3. Save the file, compile again and repeat the run command.

![Practice mock-up. Line 2 disappears because it came from the second set alone.](practice.svg)

**Expected output after the change**

```plaintext
Line 1
Line 3
Line 4
```

Take two out of the second set. Three is still in the first one. So is four. The second set has no extra line to contribute. Our result now looks exactly like the first set, and that’s what I’d expect.

**One more check.** Put the same three numbers in both sets. Expect three output lines. Go back to the grid and count the columns with a mark.

## If you get a different result

If the result has only two lines, look at which set operation you used. Keeping only the common members would give 3 and 4.

[Previous lesson](../149/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../search-reports.md) · [Next lesson](../151/lesson.md)
