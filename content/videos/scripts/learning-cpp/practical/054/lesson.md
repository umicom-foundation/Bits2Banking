<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/054/lesson.md

PURPOSE:
  Teach the C++ exercise “Count shown rows and changes separately”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 054 · Count shown rows and changes separately

[Video script](script.md) · [lesson54.cpp](lesson54.cpp) · [Illustration](trace.svg) · [Screen](screen.svg)

**Why can the same report show four rows and three changes?**

The number of lines on the screen can change even when the file stays exactly the same. Keep one count for the rows you display and another for the rows whose status differs from `unchanged`.

## 1. Trace both counters

Start two counters at zero. Label the first shown and the second changes. Keep the four input rows in front of you. Put a mark beside Read so you remember to watch it closely.

![In the full view Read adds one to shown and nothing to changes.](trace.svg)

## 2. Count with two independent if statements

Open your [practice folder](../index.md) for C++17 in your editor and terminal. Save with the .cpp extension. Compile again whenever you change the source.

Create `lesson54.cpp` in your editor. Type the complete program or open [lesson54.cpp](lesson54.cpp).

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

**Find this line**

```cpp
if (showAll || changed) ++shown;
```

For Read, `changed` is false. When `showAll` is false as well, neither count increases. When `showAll` is true, only `shown` increases.

In the shorter view, Check increases both counters. Read increases neither, because it stayed the same and we aren’t displaying it. Save and Write each increase both. Now keep the same data and think about showing everything.

**Shouldn’t the second if be an else if?**

Follow Check through the loop. It has changed, and we also intend to show it. We need both increments on that same pass. An else would skip the display count after a change. Try Read next. The first test fails and the display choice can still let it through.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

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

![C++ editor and PowerShell mock-up with the expected result for lesson54.cpp](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Shown 3 of 4
Changes 3
```

The first line tells us we selected three of the four rows. The second tells us that three rows changed. Those numbers match because we asked to see only the changes.

## 5. Try a change

**Which line should change when I show every row?**

Switch on the full view in the example. Leave the four statuses alone. Run the program again and follow Read through both decisions.

Set `bool showAll = true;`. Save, compile and run again.

**Check your answer.** Shown goes up to four. Changes stays at three. Read has joined the display but it hasn’t become a changed check. If you see four changes, find the line that increases that counter and check which condition controls it.

![Read increases the display count alone.](practice.svg)

**If you get stuck.** Initialise both integers before the loop. Resetting them inside the loop would keep only the last row’s contribution.

Try both views whenever two numbers happen to agree on your first run.

[Previous lesson](../053/lesson.md) · [C++ lessons](../index.md) · [Compare the three languages](../review-reports.md) · [Next lesson](../055/lesson.md)
