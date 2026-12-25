<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/053/script.md

PURPOSE:
  Demonstrate the C++ exercise “Sort by status and then by name”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 053 · Sort by status and then by name

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:27 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson53.cpp](lesson53.cpp). Start with the unedited example. Cover the result until the first run.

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

## 0:00–0:27 · Find a tie in the first field

*At the office workstation, Sara points to @image1. Point first to the shared status and then move horizontally to the names. Show the new order.*

**Sara.** I asked for added rows together. Why does Write come before Check in one version of the report?

**Sammy.** We’ve told the program which group comes first. We haven’t said what to do inside that group. Look at the two added rows. If we want Check before Write every time, we need a second question for the cases where the statuses agree.

## 0:27–1:12 · Follow the values

*Show the illustration full screen. Put Write added above Check added. Write Save removed and Read unchanged on separate lines. Circle the two identical status words.*

![Write and Check both have the status added. Comparing their names puts Check first.](trace.svg)

**Sammy.** Read the status first. For our sample words, added comes before removed and unchanged in alphabetical order. Now take the two added entries. We’ve run out of information in that first column. Move across to the names and compare Check with Write.

**Sara.** Do we compare Read with Save by name as well?

**Sammy.** Look at their statuses. Removed comes before unchanged, so we already have an answer. We only need to look at names for the two added rows.

## 1:12–2:23 · Compare two rows in sort

**Sara.** If two names are also identical, which row comes first?

**Sammy.** Either row may come first. This sort doesn’t guarantee the original order for an exact tie. The comparison gives false in either direction. The sorting algorithm needs a strict rule. Look at the first return. It handles different statuses. Only when they match do we ask whether the first name belongs earlier than the second.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```cpp
return a.name < b.name;
```

![C++ editor and PowerShell mock-up with the expected result for lesson53.cpp](screen.svg)

```text
added Check
added Write
removed Save
unchanged Read
```

**Sammy.** Check now appears above Write even though we supplied Write first. Both keep the added label. The next groups are removed and unchanged. The same four rows are present. Only their order has changed.

## 2:23–3:27 · Try the change

**Sara.** Will the two added rows swap again if I reverse the input?

**Sammy.** Exchange the positions of the two added entries in the source. Leave their labels alone. Save and run again.

*Give the viewer time to predict the result. Hold the practice screen on the matching run.*

Exchange the two pairs `{"Write", "added"}` and `{"Check", "added"}` inside the vector. Save, compile and run again.

![Swapping the tied inputs makes no difference to the sorted names.](practice.svg)

**Sammy.** Check still appears first. The second comparison resolves the tie independently of the order we received. If we’d only wanted to preserve the incoming order of equal entries, we could have used the stable sort from lesson 19 with just one key. Choose the tie rule before checking a sorted result.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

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

[Practise this example](lesson.md) · [Previous script](../052/script.md) · [Recording guide](../index.md) · [Next script](../054/script.md)
