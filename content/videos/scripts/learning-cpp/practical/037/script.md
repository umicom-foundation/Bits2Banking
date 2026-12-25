<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/037/script.md

PURPOSE:
  Demonstrate the C++ exercise “Find added and missing rows”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 037 · Find added and missing rows

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:27 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg)

**Prepare** · [Lesson](lesson.md) · [lesson37.cpp](lesson37.cpp). Start with the unedited example. Cover the result until the first run.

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

## 0:00–0:27 · All the names we need

*At the office workstation, Sara points to @image1. Use a different column for each version. Move the shared names into the middle without repeating them.*

**Sara.** If I start with the old report, how will I ever find a name that’s only in the new one?

**Sammy.** You’ve spotted what the previous loop misses. Let’s make one list of all the names we need to check. We’ll take every name from both reports and keep just one copy of each. That operation is called a union.

## 0:27–1:12 · Follow the values

*Show the illustration full screen. Put Read, Save and Write on the left. Put Check, Read and Write on the right. Underline the two names shared by both columns. Copy each distinct name onto a third line.*

![Save occurs only before and Check only after. Read and Write occur in both.](trace.svg)

**Sammy.** Start with Check. The old report has no Check entry, so it’s an addition. Now try Save. It appears only on the left. Read and Write occur on both sides. Neither of those names should appear twice in our output.

## 1:12–2:23 · Combine two sets with range insertion

**Sara.** Why does count act like a yes or no question?

**Sammy.** A set keeps at most one copy of any key. Count can therefore give only zero or one. We initialise names from the first set, then insert the range of keys from the second. The original sets are still available to answer those two membership questions.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```cpp
names.insert(after.begin(), after.end());
```

![C++ editor and PowerShell mock-up with the expected result for lesson37.cpp](screen.svg)

```text
Check added
Read both
Save removed
Write both
```

**Sammy.** There are six entries across the two inputs but only four different names. We visit those names in alphabetical order. Removed means absent from the newer version. The program hasn’t deleted any record.

## 2:23–3:27 · Try the change

**Sara.** If I switch the reports around, does everything change?

**Sammy.** Exchange the two collections by swapping their contents. Keep the code that decides the labels exactly as it is.

*Wait for an answer. Exchange the two lists inside the braces in the declarations of `before` and `after`.*

**Sammy.** Check now appears as removed and Save appears as added. Read and Write still appear in both. The union contains the same four keys in either direction. It’s the membership checks that give us the direction. Once we know a name exists on both sides, we can look at what changed inside it.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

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

[Practise this example](lesson.md) · [Previous script](../036/script.md) · [Recording guide](../index.md) · [Next script](../038/script.md)
