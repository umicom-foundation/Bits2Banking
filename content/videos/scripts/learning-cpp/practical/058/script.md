<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/058/script.md

PURPOSE:
  Demonstrate the C++ exercise “Check the saved total”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 058 · Check the saved total

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:48 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson58.cpp](lesson58.cpp). Start with the unedited example. Cover the result until the first run.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson58.cpp -o lesson58.exe
.\lesson58.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson58.cpp -o lesson58
./lesson58
```

## 0:00–0:29 · Recount from the detail rows

*At the office workstation, Adam points to @image1. Cover the final count. Point to each status and reveal the running total one row at a time.*

**Adam.** I can read Changes three at the bottom of the file. How do I know that figure is still correct?

**Sammy.** Let’s work it out without looking at the answer. Cover the last line and go through the four statuses. Count each change once. Only after we’ve finished will we look at the figure that came with the report.

## 0:29–1:16 · Follow the values

*Show the illustration full screen. Write down added, unchanged, removed and advanced. Start at zero. Write the running total alongside each word. The four totals should be one, one, two and three.*

![Adding one for each changed row gives running totals of 1, 1, 2 and 3.](trace.svg)

**Sammy.** Here we use those same rows directly in the program so we can concentrate on the check. Start with the word Changes, add a space and attach the number we calculated. Compare the whole line with the one we were given.

**Adam.** What if the file says zero three instead of three?

**Sammy.** It still looks like the number three to us. We’re comparing the complete line, though. That extra zero means it won’t match the line we built.

## 1:16–2:40 · Calculate the expected summary text

**Adam.** Why turn the count back into text?

**Sammy.** The last line has a fixed format. We turn the integer into decimal characters and attach it to the word Changes and one space. A string comparison checks that entire line. It would also catch two spaces or an unwanted letter after the number.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```cpp
std::string expected = "Changes " + std::to_string(count);
```

![C++ editor and PowerShell mock-up with the expected result for lesson58.cpp](screen.svg)

```text
Summary matches
```

**Sammy.** The two lines agree. We see Summary matches. This is a check on the saved total, assuming the individual statuses are valid. Two different reports could still have the same total, so the count alone can’t tell us whether they contain the same rows.

## 2:40–3:48 · Try the change

**Adam.** Would a changed label get past this check?

**Sammy.** Keep the saved total of three. Change the status for Read from unchanged to reduced and run again. Don’t edit the line that calculates the expected value.

*Give the viewer time to predict the result. Hold the practice screen on the matching run.*

Use `{"Read", "reduced"}` in the vector. Leave `footer` alone. Save, compile and run again.

![The recount detects the outdated summary.](practice.svg)

**Sammy.** Now all four rows describe changes. The program asks for Changes four because the saved summary is still three. Restore the original row. We need to check the status words themselves as well, which is what we’ll do next. Calculating an answer independently gives us something useful to compare with the saved figure.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

**lesson58.cpp** · Complete example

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
    std::string footer = "Changes 3";
    int count = 0;
    for (const auto& row : rows) {
        if (row.status != "unchanged") ++count;
    }
    std::string expected = "Changes " + std::to_string(count);
    if (footer != expected) {
        std::cerr << "Expected " << expected << '\n';
        return 1;
    }
    std::cout << "Summary matches\n";
    return 0;
}
```

[Practise this example](lesson.md) · [Previous script](../057/script.md) · [Recording guide](../index.md) · [Next script](../059/script.md)
