<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/151/lesson.md

PURPOSE:
  Guide learners through the C++ example. Exclude lines containing a second word.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 151 · Exclude lines containing a second word

[Video script](script.md) · [lesson151.cpp](lesson151.cpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How can we keep lines containing the first word but exclude the second?**

The **difference** of A and B starts with the members of A and removes any also found in B. In a report you might want messages that give a column but have nothing to do with a zero divisor.

## 1. Keep the first set and exclude the second

1. Copy `1 3 4` into a working row. These are the only numbers that can appear in the answer.
2. Read `2 3 4` one number at a time. There’s no 2 to cross out. Cross out 3 and 4.
3. Read the number still visible. Would starting with the second row give you the same answer?

![Line 1 belongs to A alone. Reversing the order keeps line 2 instead.](trace.svg)

**We didn’t use the two. Shouldn’t the answer include it because it’s only in one row?**

If we were looking for numbers in exactly one of the two rows we’d keep it. Here I’ve asked you to begin with the first row. You can cross numbers off that row. You can’t add a number that was never on it.

## 2. Prepare the C++ example

Use the [C++ setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Select C++17 and save the main file with the extension `.cpp`.

Create `lesson151.cpp` in the practice folder. Type the example or open [lesson151.cpp](lesson151.cpp).

**lesson151.cpp**

```cpp
#include <algorithm>
#include <iostream>
#include <iterator>
#include <set>

int main() {
    std::set<int> a{1, 3, 4}, b{2, 3, 4}, hits;
    std::set_difference(a.begin(), a.end(), b.begin(), b.end(),
                        std::inserter(hits, hits.end()));
    for (int hit : hits) std::cout << "Line " << hit << '\n';
    return 0;
}
```

**Read this line again**

```cpp
std::set_difference(a.begin(), a.end(), b.begin(), b.end(),
```

**How does the C++ algorithm tell which input to keep?**

Read the pairs of iterators in order. The first pair describes the numbers I’m starting with. The next pair tells me what to exclude. Both sets are already sorted. The algorithm writes the surviving members to the separate result set.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson151.cpp -o lesson151.exe
.\lesson151.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson151.cpp -o lesson151
./lesson151
```

![Editor and PowerShell mock-up showing lesson151.cpp and the expected result.](screen.svg)

## 4. Read the result

```text
Line 1
```

Only line 1 survives. Look closely at which set supplies the starting numbers. The other set tells us what to leave out. The search order matters.

## 5. Try a change

**Can we get just line two by swapping the two sets?**

1. Swap the contents of the two sets. Give `a` the values `2, 3, 4` and `b` the values `1, 3, 4`.
2. Cross out every member of the second set in the first set.
3. Save the file, compile again and repeat the run command.

![Practice mock-up. Exchanging the two inputs changes which lines survive.](practice.svg)

**Expected output after the change**

```plaintext
Line 2
```

Yes. Now two, three and four are on my working line. I’m crossing out the numbers I see on the other line. I’ve crossed out three and four again, but this time I’ve been left with two.

**One more check.** Give both sets the same members. The result is empty and this short program prints no lines. Lesson 156 makes an empty result visible with a count.

## If you get a different result

If you got line 2 on the original run, check the order of the inputs. Try writing the first set on a separate sheet and crossing out the second set’s members.

[Previous lesson](../150/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../search-reports.md) · [Next lesson](../152/lesson.md)
