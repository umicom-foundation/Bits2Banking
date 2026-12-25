<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/051/lesson.md

PURPOSE:
  Teach the C++ exercise “Decide whether one row belongs”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 051 · Decide whether one row belongs

[Video script](script.md) · [lesson51.cpp](lesson51.cpp) · [Illustration](trace.svg) · [Screen](screen.svg)

**When should I see an unchanged row?**

A predicate is a function that answers a yes or no question. Here it takes a row and the requested view. Its answer decides whether we display that row.

## 1. Make a decision for one row

Draw two columns headed all and changes. Put Read unchanged under both. Tick the column where you expect that row to appear.

![Read stays in the report. The all view shows it and the changes view hides it.](trace.svg)

## 2. Ask a question with a bool function

Open your [practice folder](../index.md) for C++17 in your editor and terminal. Save with the .cpp extension. Compile again whenever you change the source.

Create `lesson51.cpp` in your editor. Type the complete program or open [lesson51.cpp](lesson51.cpp).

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

**Find this line**

```cpp
return mode == Mode::All || row.status != "unchanged";
```

The left side of `||` is enough for the full view. In the changes view the left side is false, so we must also check `row.status`.

Our function answers one yes or no question. Does this row belong in the selected view? A function that returns that kind of answer is often called a predicate. Follow the first call. Asking for every row is enough to say yes straight away.

**Why put the ampersand after Row in this function?**

The reference lets the function read the caller’s row. Const prevents this function from changing its fields through that reference. The double bar means either condition is enough. If we want all rows the answer is already true. Otherwise we inspect the status.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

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

![C++ editor and PowerShell mock-up with the expected result for lesson51.cpp](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Show
Hide
```

The two calls print Show and Hide. The first one asked for every row. The second needed a change and Read hadn’t changed. We still have the same row available for another question.

## 5. Try a change

**What if Read advances by one check on the next run?**

Replace the status of Read with advanced. Leave the two mode arguments alone. Predict the two answers and run it again.

Use `Row row{"Read", "advanced"};`. Save, compile and run again.

**Check your answer.** Both answers are now Show. Every row belongs in the first view, and the new status also meets the second condition. Notice we never had to edit the rule to make that happen.

![A changed row passes both choices.](practice.svg)

**If you get stuck.** The conditional expression puts the word for true before the colon and the word for false after it. Check the order if the display looks reversed.

Next we’ll let the same kind of decision work through the whole list.

[Previous lesson](../050/lesson.md) · [C++ lessons](../index.md) · [Compare the three languages](../review-reports.md) · [Next lesson](../052/lesson.md)
