<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/051/script.md

PURPOSE:
  Demonstrate the C++ exercise “Decide whether one row belongs”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 051 · Decide whether one row belongs

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:09 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson51.cpp](lesson51.cpp). Start with the unedited example. Cover the result until the first run.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson51.cpp -o lesson51.exe
.\lesson51.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson51.cpp -o lesson51
./lesson51
```

## 0:00–0:26 · Make a decision for one row

*At the office workstation, Islam points to @image1. Show the same row beside both choices. Point to the status only when checking the changes view.*

**Islam.** Read is still in both files. Why can’t I see it in the changes view?

**Sammy.** Let’s use the same row twice and change only the view. Read was marked unchanged in our earlier comparison. We want to keep that information and decide whether to show it each time someone asks for a report.

## 0:26–1:07 · Follow the values

*Show the illustration full screen. Draw two columns headed all and changes. Put Read unchanged under both. Tick the column where you expect that row to appear.*

![Read stays in the report. The all view shows it and the changes view hides it.](trace.svg)

**Sammy.** Our function answers one yes or no question. Does this row belong in the selected view? A function that returns that kind of answer is often called a predicate. Follow the first call. Asking for every row is enough to say yes straight away.

**Islam.** I’m looking at Hide. Did we change the row?

**Sammy.** Let’s read it again. It still says Read unchanged. We’re answering a question about that row. The only thing we changed between calls was the question.

## 1:07–2:13 · Ask a question with a bool function

**Islam.** Why put the ampersand after Row in this function?

**Sammy.** The reference lets the function read the caller’s row. Const prevents this function from changing its fields through that reference. The double bar means either condition is enough. If we want all rows the answer is already true. Otherwise we inspect the status.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```cpp
return mode == Mode::All || row.status != "unchanged";
```

![C++ editor and PowerShell mock-up with the expected result for lesson51.cpp](screen.svg)

```text
Show
Hide
```

**Sammy.** The two calls print Show and Hide. The first one asked for every row. The second needed a change and Read hadn’t changed. We still have the same row available for another question.

## 2:13–3:09 · Try the change

**Islam.** What if Read advances by one check on the next run?

**Sammy.** Replace the status of Read with advanced. Leave the two mode arguments alone. Predict the two answers and run it again.

*Give the viewer time to predict the result. Hold the practice screen on the matching run.*

Use `Row row{"Read", "advanced"};`. Save, compile and run again.

![A changed row passes both choices.](practice.svg)

**Sammy.** Both answers are now Show. Every row belongs in the first view, and the new status also meets the second condition. Notice we never had to edit the rule to make that happen. Next we’ll let the same kind of decision work through the whole list.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

```cpp
#include <iostream>
#include <string>

struct Row {
    std::string name;
    std::string status;
};

enum class Mode { All, Changes };

bool show(const Row& row, Mode mode) {
    return mode == Mode::All || row.status != "unchanged";
}

int main() {
    Row row{"Read", "unchanged"};
    std::cout << (show(row, Mode::All) ? "Show" : "Hide") << '\n';
    std::cout << (show(row, Mode::Changes) ? "Show" : "Hide") << '\n';
    return 0;
}
```

[Practise this example](lesson.md) · [Previous script](../050/script.md) · [Recording guide](../index.md) · [Next script](../052/script.md)
