<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/029/lesson.md

PURPOSE:
  Teach the C++ exercise “Give each field a name”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 029 · Give each field a name

[Video script](script.md) · [lesson29.cpp](lesson29.cpp) · [Illustration](trace.svg) · [Screen](screen.svg)

**In `Write|4|3`, which number tells us how many checks we finished?**

The bars in `Write|4|3` separate the fields. In [lesson 28](../028/lesson.md) we checked that line. Here we start after the check, with a name and two integers. An object lets us keep those three values together.

## 1. From text to an object

Write the three headings `name`, `plan` and `done` on paper. Put the fields of `Write|4|3` underneath them, one field per column.

![A report row has three named fields.](trace.svg)

## 2. Read fields in a struct

Open your [practice folder](../index.md) for C++17. Save with the .cpp extension. Compile again whenever you change the source.

Read `std::string name;` as “each row has a piece of text called name”. The two `int` declarations give it whole numbers called `plan` and `done`. The type definition ends at `};`. It does not create any rows by itself.

Create `lesson29.cpp` in your editor. Type the complete program or open [lesson29.cpp](lesson29.cpp).

```cpp
#include <iostream>
#include <string>

struct Row {
    std::string name;
    int plan;
    int done;
};

int main() {
    Row row{"Write", 4, 3};
    std::cout << row.name << '\n';
    std::cout << "Plan " << row.plan << '\n';
    std::cout << "Done " << row.done << '\n';
    return 0;
}
```

Find the line where we define the new type. That’s its declaration. Now move along the line where we create the row. Match each value with the field in the same position. We’ll start with those values already separated so we can concentrate on how the program stores them.

**Is Row the name of the data we entered?**

Row with a capital R is our new type. The lowercase row is one object of that type. In a struct the members are public by default. The dot in row.done selects the integer we stored in its third member. The braces follow the declaration order.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson29.cpp -o lesson29.exe
.\lesson29.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson29.cpp -o lesson29
./lesson29
```

![C++ editor and PowerShell mock-up with the expected result for lesson29.cpp](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Write
Plan 4
Done 3
```

Read the three output lines as one record. Write identifies the check. The next line gives the plan of four. The final line shows the three already done. We haven’t calculated anything yet.

## 5. Try a change

**If I finish another check, do I have to change the four as well?**

Change only the last 3 to 4 where you create the row. Predict which output line will change, save and run again.

**In your editor** · Use `Row row{"Write", 4, 4};` and keep the three output lines.

**Check your answer.** The first two lines stay the same. The last now says Done 4. Both counts happen to be equal, but they still answer two different questions. To see the difference again, change just the plan to five.

**If you get stuck.** Check the semicolon just after the closing brace of the struct. The compiler may point at the line that follows it.

Next time, let’s ask the row itself how many checks are left.

[Previous lesson](../028/lesson.md) · [C++ lessons](../index.md) · [Compare the three languages](../compare-snapshots.md) · [Next lesson](../030/lesson.md)
