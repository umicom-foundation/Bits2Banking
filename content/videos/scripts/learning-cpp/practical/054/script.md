<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/054/script.md

PURPOSE:
  Demonstrate the C++ exercise “Count shown rows and changes separately”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 054 · Count shown rows and changes separately

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:27 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson54.cpp](lesson54.cpp). Start with the unedited example. Cover the result until the first run.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson54.cpp -o lesson54.exe
.\lesson54.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson54.cpp -o lesson54
./lesson54
```

## 0:00–0:27 · Trace both counters

*At the office workstation, Islam points to @image1. Place two counters beside the rows. Pause on Read and increase just the display count.*

**Islam.** I switched to the full report. How did we go from three changes to four?

**Sammy.** Let’s check what we counted. The first number tells us how many rows were displayed. The second tells us how many checks actually changed. In one view those two numbers happen to agree. That makes it very easy to mix them up.

## 0:27–1:12 · Follow the values

*Show the illustration full screen. Start two counters at zero. Label the first shown and the second changes. Keep the four input rows in front of you. Put a mark beside Read so you remember to watch it closely.*

![In the full view Read adds one to shown and nothing to changes.](trace.svg)

**Sammy.** In the shorter view, Check increases both counters. Read increases neither, because it stayed the same and we aren’t displaying it. Save and Write each increase both. Now keep the same data and think about showing everything.

**Islam.** Can one row increase both counts?

**Sammy.** Yes. Try Check. It’s an added row, so it counts as a change. We show it in either view, so it also counts as a displayed row.

## 1:12–2:23 · Count with two independent if statements

**Islam.** Shouldn’t the second if be an else if?

**Sammy.** Follow Check through the loop. It has changed, and we also intend to show it. We need both increments on that same pass. An else would skip the display count after a change. Try Read next. The first test fails and the display choice can still let it through.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```cpp
if (showAll || changed) ++shown;
```

![C++ editor and PowerShell mock-up with the expected result for lesson54.cpp](screen.svg)

```text
Shown 3 of 4
Changes 3
```

**Sammy.** The first line tells us we selected three of the four rows. The second tells us that three rows changed. Those numbers match because we asked to see only the changes.

## 2:23–3:27 · Try the change

**Islam.** Which line should change when I show every row?

**Sammy.** Switch on the full view in the example. Leave the four statuses alone. Run the program again and follow Read through both decisions.

*Give the viewer time to predict the result. Hold the practice screen on the matching run.*

Set `bool showAll = true;`. Save, compile and run again.

![Read increases the display count alone.](practice.svg)

**Sammy.** Shown goes up to four. Changes stays at three. Read has joined the display but it hasn’t become a changed check. If you see four changes, find the line that increases that counter and check which condition controls it. Try both views whenever two numbers happen to agree on your first run.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

```cpp
#include <iostream>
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
    bool showAll = false;
    int shown = 0;
    int changes = 0;
    for (const auto& row : rows) {
        bool changed = row.status != "unchanged";
        if (changed) ++changes;
        if (showAll || changed) ++shown;
    }
    std::cout << "Shown " << shown << " of " << rows.size() << '\n';
    std::cout << "Changes " << changes << '\n';
    return 0;
}
```

[Practise this example](lesson.md) · [Previous script](../053/script.md) · [Recording guide](../index.md) · [Next script](../055/script.md)
