<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/037/lesson.md

PURPOSE:
  Teach the C++ exercise “Find added and missing rows”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 037 · Find added and missing rows

[Video script](script.md) · [lesson37.cpp](lesson37.cpp) · [Illustration](trace.svg) · [Screen](screen.svg)

**How do we spot a check that appears for the first time?**

Take the union of the two groups of names. The union contains a name if it appears on either side. A name shared by both occurs only once in the result.

## 1. All the names we need

Put Read, Save and Write on the left. Put Check, Read and Write on the right. Underline the two names shared by both columns. Copy each distinct name onto a third line.

![Save occurs only before and Check only after. Read and Write occur in both.](trace.svg)

## 2. Combine two sets with range insertion

Open your [practice folder](../index.md) for C++17. Save with the .cpp extension. Compile again whenever you change the source.

The two iterators in `names.insert(after.begin(), after.end())` mark a range. Start at the first new name and stop just past the last. The operation visits the full range without changing `after`.

Create `lesson37.cpp` in your editor. Type the complete program or open [lesson37.cpp](lesson37.cpp).

```cpp
#include <iostream>
#include <set>
#include <string>

int main() {
    const std::set<std::string> before{"Read", "Save", "Write"};
    const std::set<std::string> after{"Check", "Read", "Write"};
    auto names = before;
    names.insert(after.begin(), after.end());
    for (const auto& name : names) {
        if (!before.count(name)) {
            std::cout << name << " added\n";
        } else if (!after.count(name)) {
            std::cout << name << " removed\n";
        } else {
            std::cout << name << " both\n";
        }
    }
    return 0;
}
```

Start with Check. The old report has no Check entry, so it’s an addition. Now try Save. It appears only on the left. Read and Write occur on both sides. Neither of those names should appear twice in our output.

**Why does count act like a yes or no question?**

A set keeps at most one copy of any key. Count can therefore give only zero or one. We initialise names from the first set, then insert the range of keys from the second. The original sets are still available to answer those two membership questions.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson37.cpp -o lesson37.exe
.\lesson37.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson37.cpp -o lesson37
./lesson37
```

![C++ editor and PowerShell mock-up with the expected result for lesson37.cpp](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Check added
Read both
Save removed
Write both
```

There are six entries across the two inputs but only four different names. We visit those names in alphabetical order. Removed means absent from the newer version. The program hasn’t deleted any record.

## 5. Try a change

**If I switch the reports around, does everything change?**

Exchange the two collections by swapping their contents. Keep the code that decides the labels exactly as it is.

**In your editor** · Exchange the two lists inside the braces in the declarations of `before` and `after`.

**Check your answer.** Check now appears as removed and Save appears as added. Read and Write still appear in both. The union contains the same four keys in either direction. It’s the membership checks that give us the direction.

**If you get stuck.** Take both iterators of the inserted range from `after`. Mixing iterators from different sets does not describe a valid range.

Once we know a name exists on both sides, we can look at what changed inside it.

[Previous lesson](../036/lesson.md) · [C++ lessons](../index.md) · [Compare the three languages](../compare-snapshots.md) · [Next lesson](../038/lesson.md)
