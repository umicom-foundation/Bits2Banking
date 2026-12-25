<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/015/script.md

PURPOSE:
Present Value copies and references with the C++ example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 015 · Copy a vector before editing

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 2:42 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson15.cpp](lesson15.cpp). Rehearse the commands for the presenting computer.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson15.cpp -o lesson15.exe
.\lesson15.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson15.cpp -o lesson15
./lesson15
```

## 0:00–0:25 · How can I check which value was saved?

*Sammy places the saved and working labels on separate lines on the office display. Use @image1 for the screen.*

**Adam.** I corrected a result. How can I still show what the report said before the correction?

**Sammy.** Keep the original sequence beside a working copy. We’ll replace one label, then read the same position twice. That makes it easy to see which collection changed.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Draw attention to position one in each row. Change just the lower label.*

![Read the same position in two collections](trace.svg)

**Sammy.** Start with PASS followed by FAIL. Copy the collection before making the change. Write the names of the two collections on separate lines. The compiler deduces a vector type for saved. There is no ampersand in that declaration. A new vector receives copies of the strings. Const stops us editing the saved vector through its name.

## 1:04–1:54 · Keep a snapshot

**Adam.** If I put an ampersand after auto, would I still have a copy?

**Sammy.** That would make saved a reference to working. You’d see SKIP through both names. Restore the value copy and follow the checked access to the second string.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```cpp
const auto saved = working;
```

![C++ editor and PowerShell mock-up for `lesson15.cpp`](screen.svg)

```cpp
#include <iostream>
#include <string>
#include <vector>

int main()
{
    std::vector<std::string> working{"PASS", "FAIL"};
    const auto saved = working;
    working.at(1) = "SKIP";
    std::cout << "Saved: " << saved.at(1) << '\n';
    std::cout << "Working: " << working.at(1) << '\n';
    return 0;
}
```

*Run the saved example. Leave the output visible while Adam checks the prediction.*

```text
Saved: FAIL
Working: SKIP
```

**Sammy.** Replacing the second entry changes the working sequence to PASS and SKIP. The saved sequence still has FAIL at position one. This exercise only replaces whole labels.

## 1:54–2:42 · Change one input

**Adam.** Would the same approach isolate changes inside every object in a list?

**Sammy.** Change the first working label to FAIL as well. Print position zero from both collections.

*Editor cue · After the second entry changes, add `working.at(0) = "FAIL";`. Replace the index in both output lines with zero.*

*Pause for a prediction. Show the edit and rebuild before running again.*

**Sammy.** The saved first entry still says PASS. The working one now says FAIL. If the elements themselves contain shared mutable data, check how those elements are copied before relying on a snapshot. Always ask what was copied. A second name and an independent collection can look very similar in source code.

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../016/script.md)
