<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/058/lesson.md

PURPOSE:
  Teach the C++ exercise “Check the saved total”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 058 · Check the saved total

[Video script](script.md) · [lesson58.cpp](lesson58.cpp) · [Illustration](trace.svg) · [Screen](screen.svg)

**How can I check the total independently?**

A saved total can be wrong even when it looks plausible. We’ll use the four rows directly in the program, calculate how many changed, then compare the whole summary line with the one we expect.

## 1. Recount from the detail rows

Write down added, unchanged, removed and advanced. Start at zero. Write the running total alongside each word. The four totals should be one, one, two and three.

![Adding one for each changed row gives running totals of 1, 1, 2 and 3.](trace.svg)

## 2. Calculate the expected summary text

Open your [practice folder](../index.md) for C++17 in your editor and terminal. Save with the .cpp extension. Compile again whenever you change the source.

Create `lesson58.cpp` in your editor. Type the complete program or open [lesson58.cpp](lesson58.cpp).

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

**Find this line**

```cpp
std::string expected = "Changes " + std::to_string(count);
```

`count` is a number. `std::to_string` supplies its digits as text. Look for the space just inside the closing quote. The comparison includes that space.

Here we use those same rows directly in the program so we can concentrate on the check. Start with the word Changes, add a space and attach the number we calculated. Compare the whole line with the one we were given.

**Why turn the count back into text?**

The last line has a fixed format. We turn the integer into decimal characters and attach it to the word Changes and one space. A string comparison checks that entire line. It would also catch two spaces or an unwanted letter after the number.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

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

![C++ editor and PowerShell mock-up with the expected result for lesson58.cpp](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Summary matches
```

The two lines agree. We see Summary matches. This is a check on the saved total, assuming the individual statuses are valid. Two different reports could still have the same total, so the count alone can’t tell us whether they contain the same rows.

## 5. Try a change

**Would a changed label get past this check?**

Keep the saved total of three. Change the status for Read from unchanged to reduced and run again. Don’t edit the line that calculates the expected value.

Use `{"Read", "reduced"}` in the vector. Leave `footer` alone. Save, compile and run again.

**Check your answer.** Now all four rows describe changes. The program asks for Changes four because the saved summary is still three. Restore the original row. We need to check the status words themselves as well, which is what we’ll do next.

![The recount detects the outdated summary.](practice.svg)

**If you get stuck.** Keep the space inside `"Changes "`. Omitting it joins the heading and number.

Calculating an answer independently gives us something useful to compare with the saved figure.

[Previous lesson](../057/lesson.md) · [C++ lessons](../index.md) · [Compare the three languages](../review-reports.md) · [Next lesson](../059/lesson.md)
