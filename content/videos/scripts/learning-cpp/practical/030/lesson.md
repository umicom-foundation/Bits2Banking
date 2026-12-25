<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/030/lesson.md

PURPOSE:
  Teach the C++ exercise “Calculate what remains”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 030 · Calculate what remains

[Video script](script.md) · [lesson30.cpp](lesson30.cpp) · [Illustration](trace.svg) · [Screen](screen.svg)

**Why does the screen still show one check left after the last check finished?**

A method is a function we call on an object. This method uses the counts in that object. We can calculate the number left whenever we need it, so we have one less value to store.

## 1. One calculation for two rows

Write down two rows. Write has a plan of four and three completed. Read has the same plan and all four completed. Subtract the completed count from the plan for each row.

![The same method uses the counts of the row you selected.](trace.svg)

## 2. Call a const member function

Open your [practice folder](../index.md) for C++17. Save with the .cpp extension. Compile again whenever you change the source.

The function sits between the braces of `struct Row`. The first `int` in `int left() const` tells us that a call gives back a whole number. Look for `return` to see how it gets that number.

Create `lesson30.cpp` in your editor. Type the complete program or open [lesson30.cpp](lesson30.cpp).

```cpp
#include <iostream>
#include <string>

struct Row {
    std::string name;
    int plan;
    int done;

    int left() const {
        return plan - done;
    }
};

int main() {
    const Row write{"Write", 4, 3};
    const Row read{"Read", 4, 4};
    std::cout << write.name << " " << write.left() << '\n';
    std::cout << read.name << " " << read.left() << '\n';
    return 0;
}
```

Put your finger on Write and follow the first call to left. Which two values can it see? Now move to Read and follow the second call. The calculation stays in one place. The row supplying the numbers changes.

**Why does left have empty parentheses when we need two numbers?**

A member function already has access to the object we called it on. In write.left the words plan and done refer to the fields of write. The word const after the parentheses lets us call this function on a constant row. It promises to leave those fields alone.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson30.cpp -o lesson30.exe
.\lesson30.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson30.cpp -o lesson30
./lesson30
```

![C++ editor and PowerShell mock-up with the expected result for lesson30.cpp](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Write 1
Read 0
```

Write gives us four minus three, which is one. Read gives us four minus four, which is zero. There’s no extra value to remember to change the next time a check finishes.

## 5. Try a change

**Could we prove that changing Write leaves Read alone?**

Change the completed count for Write from 3 to 2. Keep its plan at 4. Leave Read alone and call the same calculation again.

**In your editor** · Set `const Row write{"Write", 4, 2};`. Leave `read.left()` on the second output line.

**Check your answer.** Write now has two checks left. Read still has zero. If both answers changed, look at which row you used on each output line. Calling the calculation twice on Write would give you the same answer twice.

**If you get stuck.** Include the parentheses in `write.left()`. The expression `write.left` by itself does not perform the calculation.

What would happen if someone entered five completed checks against a plan of four?

[Previous lesson](../029/lesson.md) · [C++ lessons](../index.md) · [Compare the three languages](../compare-snapshots.md) · [Next lesson](../031/lesson.md)
