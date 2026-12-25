<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/032/script.md

PURPOSE:
  Demonstrate the C++ exercise “Keep the previous version”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 032 · Keep the previous version

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:09 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg)

**Prepare** · [Lesson](lesson.md) · [lesson32.cpp](lesson32.cpp). Start with the unedited example. Cover the result until the first run.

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

## 0:00–0:26 · Two versions of one check

*At the office workstation, Islam points to @image1. Reveal the original first. Leave it on the left while you change only the version on the right.*

**Islam.** How can I show what changed if the earlier number has already gone?

**Sammy.** Before we record the new count, let’s keep the old row. We want two versions of Write on the screen together. That gives us a way to check the change and still answer the question about the earlier figure.

## 0:26–1:07 · Follow the values

*Show the illustration full screen. Label two columns Before and After. Put three under Before. We’ll make the new completed count four while keeping the name and plan the same.*

![The earlier version keeps its original count.](trace.svg)

**Sammy.** Find the line that creates the earlier row and stop there. We have only one version so far. Now follow the next step. We need the same name, the same plan and just one different count. Look at the two output statements before running them.

## 1:07–2:13 · Copy a value before changing it

**Islam.** Would an ampersand after Row give us another copy?

**Sammy.** An ampersand in that declaration would make after a reference to the same object. Here before is constant, so the compiler would reject a writable reference. With the declaration on screen, the string and both integers are copied. The assignment goes to the copy.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```cpp
Row after = before;
```

![C++ editor and PowerShell mock-up with the expected result for lesson32.cpp](screen.svg)

```text
Before 3
After 4
```

**Sammy.** The first line still says three. The second says four. The example deliberately uses simple fields. If a row later holds an editable list, you’ll need to decide whether both versions should share that list.

## 2:13–3:09 · Try the change

**Islam.** What if I’m correcting the figure downwards?

**Sammy.** Set the revised count to 2. Leave the earlier 3 untouched. Save and run the example again.

*Wait for an answer. Set `after.done = 2;` immediately after making the copy.*

**Sammy.** Before still reads three and After now reads two. A correction can go either way. If we had simply changed the original, we’d have lost the number we need for the comparison. Try to explain which line gives you two versions before looking at the output.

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
    const Row before{"Write", 4, 3};
    Row after = before;
    after.done = 4;
    std::cout << "Before " << before.done << '\n';
    std::cout << "After " << after.done << '\n';
    return 0;
}
```

[Practise this example](lesson.md) · [Previous script](../031/script.md) · [Recording guide](../index.md) · [Next script](../033/script.md)
