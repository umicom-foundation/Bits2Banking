<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/032/lesson.md

PURPOSE:
  Teach the C++ exercise “Keep the previous version”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 032 · Keep the previous version

[Video script](script.md) · [lesson32.cpp](lesson32.cpp) · [Illustration](trace.svg) · [Screen](screen.svg)

**How do we retain an earlier reading after a correction?**

A snapshot keeps the values at a particular time. Use the simple row from lesson 29 with counts you’ve already checked. Today we’ll keep both versions in memory and compare them before working with two files.

## 1. Two versions of one check

Label two columns Before and After. Put three under Before. We’ll make the new completed count four while keeping the name and plan the same.

![The earlier version keeps its original count.](trace.svg)

## 2. Copy a value before changing it

Open your [practice folder](../index.md) for C++17. Save with the .cpp extension. Compile again whenever you change the source.

The declaration `Row after = before;` creates a second object. You can verify the copy by printing both `done` fields after editing just one of them.

Create `lesson32.cpp` in your editor. Type the complete program or open [lesson32.cpp](lesson32.cpp).

```cpp
#include <iostream>
#include <string>

struct Row {
    std::string name;
    int plan;
    int done;
};

int main() {
    const Row before{"Write", 4, 3};
    Row after = before;
    after.done = 4;
    std::cout << "Before " << before.done << '\n';
    std::cout << "After " << after.done << '\n';
    return 0;
}
```

Find the line that creates the earlier row and stop there. We have only one version so far. Now follow the next step. We need the same name, the same plan and just one different count. Look at the two output statements before running them.

**Would an ampersand after Row give us another copy?**

An ampersand in that declaration would make after a reference to the same object. Here before is constant, so the compiler would reject a writable reference. With the declaration on screen, the string and both integers are copied. The assignment goes to the copy.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson32.cpp -o lesson32.exe
.\lesson32.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson32.cpp -o lesson32
./lesson32
```

![C++ editor and PowerShell mock-up with the expected result for lesson32.cpp](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Before 3
After 4
```

The first line still says three. The second says four. The example deliberately uses simple fields. If a row later holds an editable list, you’ll need to decide whether both versions should share that list.

## 5. Try a change

**What if I’m correcting the figure downwards?**

Set the revised count to 2. Leave the earlier 3 untouched. Save and run the example again.

**In your editor** · Set `after.done = 2;` immediately after making the copy.

**Check your answer.** Before still reads three and After now reads two. A correction can go either way. If we had simply changed the original, we’d have lost the number we need for the comparison.

**If you get stuck.** Keep the simple struct from lesson 29 for this example. Lesson 31 made the fields private to demonstrate a different design.

Try to explain which line gives you two versions before looking at the output.

[Previous lesson](../031/lesson.md) · [C++ lessons](../index.md) · [Compare the three languages](../compare-snapshots.md) · [Next lesson](../033/lesson.md)
