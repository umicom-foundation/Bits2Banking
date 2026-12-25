<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/030/script.md

PURPOSE:
  Demonstrate the C++ exercise “Calculate what remains”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 030 · Calculate what remains

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:09 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg)

**Prepare** · [Lesson](lesson.md) · [lesson30.cpp](lesson30.cpp). Start with the unedited example. Cover the result until the first run.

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

## 0:00–0:26 · One calculation for two rows

*At the office workstation, Adam points to @image1. Put the two rows side by side. Trace the calculation for Write, then move the pointer to Read.*

**Adam.** I stored one as the number left. I’ve just finished Write, and the screen still says one. Why?

**Sammy.** We changed the completed count and forgot to update the extra number. Let’s keep just the two counts we can check against the report. Whenever we want to display what remains, we’ll subtract the completed count from the plan at that moment.

## 0:26–1:07 · Follow the values

*Show the illustration full screen. Write down two rows. Write has a plan of four and three completed. Read has the same plan and all four completed. Subtract the completed count from the plan for each row.*

![The same method uses the counts of the row you selected.](trace.svg)

**Sammy.** Put your finger on Write and follow the first call to left. Which two values can it see? Now move to Read and follow the second call. The calculation stays in one place. The row supplying the numbers changes.

## 1:07–2:13 · Call a const member function

**Adam.** Why does left have empty parentheses when we need two numbers?

**Sammy.** A member function already has access to the object we called it on. In write.left the words plan and done refer to the fields of write. The word const after the parentheses lets us call this function on a constant row. It promises to leave those fields alone.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```cpp
int left() const {
```

![C++ editor and PowerShell mock-up with the expected result for lesson30.cpp](screen.svg)

```text
Write 1
Read 0
```

**Sammy.** Write gives us four minus three, which is one. Read gives us four minus four, which is zero. There’s no extra value to remember to change the next time a check finishes.

## 2:13–3:09 · Try the change

**Adam.** Could we prove that changing Write leaves Read alone?

**Sammy.** Change the completed count for Write from 3 to 2. Keep its plan at 4. Leave Read alone and call the same calculation again.

*Wait for an answer. Set `const Row write{"Write", 4, 2};`. Leave `read.left()` on the second output line.*

**Sammy.** Write now has two checks left. Read still has zero. If both answers changed, look at which row you used on each output line. Calling the calculation twice on Write would give you the same answer twice. What would happen if someone entered five completed checks against a plan of four?

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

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

[Practise this example](lesson.md) · [Previous script](../029/script.md) · [Recording guide](../index.md) · [Next script](../031/script.md)
