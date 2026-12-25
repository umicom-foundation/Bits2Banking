<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/149/lesson.md

PURPOSE:
  Guide learners through the C++ example. Find lines shared by two lists.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 149 · Find lines shared by two lists

[Video script](script.md) · [lesson149.cpp](lesson149.cpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Which lines contain both search words?**

Take two sorted lists of distinct line numbers, one per word. The numbers they have in common form their **intersection**. We’ll use two positions, one in each list, and move through the lists just once.

## 1. Move past the smaller line number

1. Write `1 3 4` across the top and `2 3 4` underneath. Point to the first number in each row. Advance past 1 because it is smaller than 2.
2. Now compare 3 and 2. Move past 2. Both positions now point to 3. Record 3 and advance both positions.
3. Compare the last pair. Record 4. Stop as soon as either list runs out.

![Only positions 3 and 4 occur in both sorted lists.](trace.svg)

**How can you be sure a one won’t turn up further along the second row?**

Have a look at the order. The first number in the second row is two. Everything that follows is larger. If the numbers were in a different order I couldn’t make that decision. That’s why I asked you to check the order before we started.

## 2. Prepare the C++ example

Use the [C++ setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Select C++17 and save the main file with the extension `.cpp`.

Create `lesson149.cpp` in the practice folder. Type the example or open [lesson149.cpp](lesson149.cpp).

**lesson149.cpp**

```cpp
#include <iostream>
#include <vector>

int main() {
    std::vector<int> a{1, 3, 4}, b{2, 3, 4};
    std::size_t i = 0, j = 0;
    while (i < a.size() && j < b.size()) {
        if (a[i] < b[j]) ++i;
        else if (b[j] < a[i]) ++j;
        else {
            std::cout << "Line " << a[i] << '\n';
            ++i;
            ++j;
        }
    }
    return 0;
}
```

**Read this line again**

```cpp
while (i < a.size() && j < b.size()) {
```

**Why check both vector sizes at the start of every C++ pass?**

The first comparison inside the loop reads one entry from each vector. Once either position reaches its size there’s no entry to read there. We want to stop before we use that position in square brackets. We also know there can’t be another shared number.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson149.cpp -o lesson149.exe
.\lesson149.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson149.cpp -o lesson149
./lesson149
```

![Editor and PowerShell mock-up showing lesson149.cpp and the expected result.](screen.svg)

## 4. Read the result

```text
Line 3
Line 4
```

The program prints only the equal pairs. When just one position moves, the other number is still available for the next comparison. A complete pass takes at most the sum of the two list lengths in position advances.

## 5. Try a change

**Can one list finish before the other has given us a match?**

1. Change the second list from `2, 3, 4` to `2, 4`.
2. Trace both positions until one list runs out. Which line still appears in both?
3. Save the file, compile again and repeat the run command.

![Practice mock-up. Only equal current numbers produce output.](practice.svg)

**Expected output after the change**

```plaintext
Line 4
```

It can. Take the three out of the second list first. When I’m looking at three on the top and four underneath it, only my top finger moves. That gives us the pair of fours. If one row had ended earlier we could have stopped right there.

**One more check.** Use `5, 6` as the second list. Expect no output lines. Nothing in the first list can match 5 or 6. Both lists must remain sorted and free of duplicates.

### How do I tell whether the loop finished?

Keep the first list as `1, 3, 4`. Use `5, 6` for the second. Trace the comparison on paper, one row per pass.

| First number | Second number | What happens next? |
| --- | --- | --- |
| 1 | 5 | Advance in the first list to 3. |
| 3 | 5 | Advance in the first list to 4. |
| 4 | 5 | Reach the end of the first list. |

The terminal prompt returns straight away. There was no pair to print. To see a match on the last possible comparison, change just the 5 to 4. The final comparison is now 4 against 4. Expect `Line 4` once.

## If you get a different result

If a pair of equal values keeps printing, check that both positions advance after a match. Stop when either list ends. Try a trace with just one number in each list.

[Previous lesson](../148/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../search-reports.md) · [Next lesson](../150/lesson.md)
