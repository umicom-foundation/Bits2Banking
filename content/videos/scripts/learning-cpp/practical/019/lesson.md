<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/019/lesson.md

PURPOSE:
Teach A comparison function for two rows with a complete C++ example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 019 · Sort by remaining work with stable_sort

[Recording script](script.md) · [Source file](lesson19.cpp) · [Screen](screen.svg) · [Illustration](trace.svg)

**Two checks have the same amount of work left. Which one should come first?**

Sort the report by the remaining count, with the largest first. If two counts tie, keep their original order. A stable sort makes that last part predictable.

## 1. Order rows without losing ties

Write Read with one remaining, Write with three and Save with one. Underline the two ones and note which appears first.

![A stable sort preserves the order of tied rows](trace.svg)

**A comparison function for two rows**

The small function beginning with empty square brackets is a lambda. It takes references to two rows and answers whether the first belongs earlier in the result.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use the C++17 commands below. Save the file with the .cpp extension.

Create `lesson19.cpp` in your editor.

```cpp
#include <iostream>
#include <algorithm>
#include <string>
#include <vector>

struct Row { std::string name; int left; };

int main()
{
    std::vector<Row> rows{{"Read", 1}, {"Write", 3}, {"Save", 1}};
    std::stable_sort(rows.begin(), rows.end(),
        [](const Row& a, const Row& b) {
            return a.left > b.left;
        });
    for (const auto& r : rows) {
        std::cout << r.name << ' ' << r.left << '\n';
    }
    return 0;
}
```

**Why use `>` instead of `>=` in the comparison?**

Try `Read` and `Save` in both orders. Both have one check left, so `1 > 1` is false both times. The comparison treats them as tied. `std::stable_sort` keeps `Read` before `Save` while moving `Write` to the front. With `>=`, each tied row would wrongly be required to precede the other.

## 3. Build and run

Choose the commands for your system. Run each line separately. If compilation fails, correct the first diagnostic before starting the program.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson19.cpp -o lesson19.exe
.\lesson19.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson19.cpp -o lesson19
./lesson19
```

![C++ editor and PowerShell mock-up for `lesson19.cpp`](screen.svg)

The screen shows a close-up. Use the complete program above when you type it.

## 4. Read the result

```text
Write 3
Read 1
Save 1
```

Write moves ahead because three is greater than one. Read and Save compare equal on the chosen key. They stay in their original relative order.

## 5. Try one change

Swap Read and Save in the input while keeping their counts at one. Leave Write in the middle.

**In your editor** · The new vector should begin with `{"Save", 1}` and finish with `{"Read", 1}`.

**Check your answer.** Write still leads. Save now precedes Read because it was the earlier of the tied rows. Sorting by the name as a second key would impose a different rule.

**If you get stuck.** Using greater than or equal breaks the ordering requirement. A row must never compare as earlier than itself.

To check stability you need two equal keys. A list of distinct counts cannot reveal the difference.

**Further practice** · [Read one result from a report](../../../../../lessons/03-native-code/learning-cpp/08-read-a-test-result.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../018/lesson.md) · [All C++ demonstrations](../index.md) · [Next lesson](../020/lesson.md)
