<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/052/lesson.md

PURPOSE:
  Teach the C++ exercise “Filter without losing the original”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 052 · Filter without losing the original

[Video script](script.md) · [lesson52.cpp](lesson52.cpp) · [Illustration](trace.svg) · [Screen](screen.svg)

**Can I hide a row without losing it?**

Filtering means choosing the entries that satisfy a rule. You’ll build a second collection from the entries that pass the check. You can still go back to the original to choose a different view.

## 1. Select the rows by hand

Write Check, Read, Save and Write in that order. Mark only Read as unchanged. On a second line copy each name that should appear in the changes view.

![The filter selects Check, Save and Write while the original collection still holds four rows.](trace.svg)

## 2. Copy selected rows with copy_if

Open your [practice folder](../index.md) for C++17 in your editor and terminal. Save with the .cpp extension. Compile again whenever you change the source.

Create `lesson52.cpp` in your editor. Type the complete program or open [lesson52.cpp](lesson52.cpp).

```cpp
#include <algorithm>
#include <iostream>
#include <iterator>
#include <string>
#include <vector>

struct Row {
    std::string name;
    std::string status;
};

int main() {
    const std::vector<Row> rows{
        {"Check", "added"}, {"Read", "unchanged"},
        {"Save", "removed"}, {"Write", "advanced"}
    };
    std::vector<Row> visible;
    auto changed = [](const Row& r) {
        return r.status != "unchanged";
    };
    std::copy_if(rows.begin(), rows.end(),
                 std::back_inserter(visible), changed);
    for (const auto& r : visible) std::cout << r.name << '\n';
    std::cout << "Original " << rows.size() << '\n';
    return 0;
}
```

**Find this line**

```cpp
std::copy_if(rows.begin(), rows.end(),
```

The call continues on the next line. `std::back_inserter(visible)` appends each match. Trace the first two rows. Check is copied and Read is skipped, so the destination still has one item.

Follow Check into the new collection. Leave Read where it is. Save and Write follow Check. Now look back at the first collection. Did we ever ask it to remove an entry? That last question is what the final output line checks.

**How can the algorithm write into a vector that starts out empty?**

The back inserter appends each selected item to the destination. The short function beginning with square brackets is a lambda. It receives one row and returns a Boolean answer. We pass it to the algorithm so the algorithm can call it on every item.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson52.cpp -o lesson52.exe
.\lesson52.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson52.cpp -o lesson52
./lesson52
```

![C++ editor and PowerShell mock-up with the expected result for lesson52.cpp](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Check
Save
Write
Original 4
```

Three names appear in their original order. The original collection still has four entries. We’ve copied or collected the selected rows. We haven’t changed the status of Read or lost the ability to show it.

## 5. Try a change

**Could I reverse this and see only the entries that stayed the same?**

Reverse the comparison inside the selection rule. Make no changes to the four rows. Count how many names you expect before the last line.

In the lambda, replace `r.status != "unchanged"` with `r.status == "unchanged"`. Save, compile and run again.

**Check your answer.** Read is the only name displayed and the original size is still four. Restore the original comparison before going on. We’ll order the displayed rows next, and that raises a different question about which collection we change.

![The second collection has one item. The four source entries remain.](practice.svg)

**If you get stuck.** Include `<iterator>` for the back inserter. A position at the start of an empty vector does not give you a writable element.

Use the original count to check that a display operation left the source available.

[Previous lesson](../051/lesson.md) · [C++ lessons](../index.md) · [Compare the three languages](../review-reports.md) · [Next lesson](../053/lesson.md)
