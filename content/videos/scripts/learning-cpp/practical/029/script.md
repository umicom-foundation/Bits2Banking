<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/029/script.md

PURPOSE:
  Demonstrate the C++ exercise “Give each field a name”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 029 · Give each field a name

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:09 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg)

**Prepare** · [Lesson](lesson.md) · [lesson29.cpp](lesson29.cpp). Start with the unedited example. Cover the result until the first run.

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

## 0:00–0:26 · From text to an object

*At the office workstation, Islam points to @image1. Follow the labels on the screen from name to plan to done.*

**Islam.** Sammy, both of these numbers belong to Write. Which one tells me how many checks we finished?

**Sammy.** Look at the row we read last time. Write, four, three. We planned four checks and finished three. Now cover the labels. There’s nothing about the number three itself that tells you it’s a completed count. Let’s put those headings into the program.

## 0:26–1:07 · Follow the values

*Show the illustration full screen. Write the three headings name, plan and done on paper. Put the fields of Write|4|3 underneath them, one field per column.*

![A report row has three named fields.](trace.svg)

**Sammy.** Find the line where we define the new type. That’s its declaration. Now move along the line where we create the row. Match each value with the field in the same position. We’ll start with those values already separated so we can concentrate on how the program stores them.

## 1:07–2:13 · Read fields in a struct

**Islam.** Is Row the name of the data we entered?

**Sammy.** Row with a capital R is our new type. The lowercase row is one object of that type. In a struct the members are public by default. The dot in row.done selects the integer we stored in its third member. The braces follow the declaration order.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```cpp
Row row{"Write", 4, 3};
```

![C++ editor and PowerShell mock-up with the expected result for lesson29.cpp](screen.svg)

```text
Write
Plan 4
Done 3
```

**Sammy.** Read the three output lines as one record. Write identifies the check. The next line gives the plan of four. The final line shows the three already done. We haven’t calculated anything yet.

## 2:13–3:09 · Try the change

**Islam.** If I finish another check, do I have to change the four as well?

**Sammy.** Change only the last 3 to 4 where you create the row. Predict which output line will change, save and run again.

*Wait for an answer. Use `Row row{"Write", 4, 4};` and keep the three output lines.*

**Sammy.** The first two lines stay the same. The last now says Done 4. Both counts happen to be equal, but they still answer two different questions. To see the difference again, change just the plan to five. Next time, let’s ask the row itself how many checks are left.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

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

[Practise this example](lesson.md) · [Previous script](../028/script.md) · [Recording guide](../index.md) · [Next script](../030/script.md)
