<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/053/lesson.md

PURPOSE:
  Teach the C++ exercise “Sort by status and then by name”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 053 · Sort by status and then by name

[Video script](script.md) · [lesson53.cpp](lesson53.cpp) · [Illustration](trace.svg) · [Screen](screen.svg)

**Which of two added rows should appear first?**

We’ll arrange the rows alphabetically by status. When two rows share the same status, we’ll compare their names. The first field we compare is called the primary sort key. The name is the second key.

## 1. Find a tie in the first field

Put Write added above Check added. Write Save removed and Read unchanged on separate lines. Circle the two identical status words.

![Write and Check both have the status added. Comparing their names puts Check first.](trace.svg)

## 2. Compare two rows in sort

Open your [practice folder](../index.md) for C++17 in your editor and terminal. Save with the .cpp extension. Compile again whenever you change the source.

Create `lesson53.cpp` in your editor. Type the complete program or open [lesson53.cpp](lesson53.cpp).

```cpp
#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

struct Row {
    std::string name;
    std::string status;
};

int main() {
    std::vector<Row> rows{
        {"Write", "added"}, {"Read", "unchanged"},
        {"Check", "added"}, {"Save", "removed"}
    };
    std::sort(rows.begin(), rows.end(), [](const Row& a, const Row& b) {
        if (a.status != b.status) return a.status < b.status;
        return a.name < b.name;
    });
    for (const auto& r : rows) {
        std::cout << r.status << " " << r.name << '\n';
    }
    return 0;
}
```

**Find this line**

```cpp
return a.name < b.name;
```

We reach this line only for equal statuses. For a row named Check followed by a row named Write, `a.name < b.name` is true. `std::sort` rearranges the vector itself.

Read the status first. For our sample words, added comes before removed and unchanged in alphabetical order. Now take the two added entries. We’ve run out of information in that first column. Move across to the names and compare Check with Write.

**If two names are also identical, which row comes first?**

Either row may come first. This sort doesn’t guarantee the original order for an exact tie. The comparison gives false in either direction. The sorting algorithm needs a strict rule. Look at the first return. It handles different statuses. Only when they match do we ask whether the first name belongs earlier than the second.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson53.cpp -o lesson53.exe
.\lesson53.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson53.cpp -o lesson53
./lesson53
```

![C++ editor and PowerShell mock-up with the expected result for lesson53.cpp](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
added Check
added Write
removed Save
unchanged Read
```

Check now appears above Write even though we supplied Write first. Both keep the added label. The next groups are removed and unchanged. The same four rows are present. Only their order has changed.

## 5. Try a change

**Will the two added rows swap again if I reverse the input?**

Exchange the positions of the two added entries in the source. Leave their labels alone. Save and run again.

Exchange the two pairs `{"Write", "added"}` and `{"Check", "added"}` inside the vector. Save, compile and run again.

**Check your answer.** Check still appears first. The second comparison resolves the tie independently of the order we received. If we’d only wanted to preserve the incoming order of equal entries, we could have used the stable sort from lesson 19 with just one key.

![Swapping the tied inputs makes no difference to the sorted names.](practice.svg)

**If you get stuck.** Use `<` for the tie rule. With `<=`, a row would be ordered before itself. This example sorts the writable vector in place.

Choose the tie rule before checking a sorted result.

[Previous lesson](../052/lesson.md) · [C++ lessons](../index.md) · [Compare the three languages](../review-reports.md) · [Next lesson](../054/lesson.md)
