<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/033/script.md

PURPOSE:
  Demonstrate the C++ exercise “Tell zero from a missing name”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 033 · Tell zero from a missing name

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:09 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson33.cpp](lesson33.cpp). Start with the unedited example. Cover the result until the first run.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson33.cpp -o lesson33.exe
.\lesson33.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson33.cpp -o lesson33
./lesson33
```

## 0:00–0:26 · Look up a value by name

*At the office workstation, Adam points to @image1. Cover the values and look up the names first. Uncover the zero only after locating Read.*

**Adam.** The display shows zero for Read. Does that mean the program couldn’t find it?

**Sammy.** Let’s make the distinction visible. Read appears in the report with nothing left to do. Save doesn’t appear anywhere. If we print zero in both cases, someone reading the screen might believe both checks are complete.

## 0:26–1:07 · Follow the values

*Show the illustration full screen. Draw two columns headed Name and Left. Put Read beside 0 and Write beside 1. Leave Save out. The name we use to look up a value is called a key.*

![A missing key and a stored zero give different answers.](trace.svg)

**Sammy.** Ask for Read first. Point to the name before you point to its number. Now ask for Save and try to find its row. We have no number to read. The first question has to be whether the key exists.

## 1:07–2:13 · Look up a map entry with find

**Adam.** What is the arrow after hit pointing at?

**Sammy.** The search returns an iterator. Think of it as a position in this map. At a match, the entry holds a key first and its value second. The arrow lets us read that second part. The end position has no entry, so we test for it first.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```cpp
auto hit = left.find(name);
```

![C++ editor and PowerShell mock-up with the expected result for lesson33.cpp](screen.svg)

```text
Read 0
Save missing
```

**Sammy.** Read is present, so we print its stored zero. Save has no entry. The program prints missing for that name. Looking up a name here should leave the original two entries intact.

## 2:13–3:09 · Try the change

**Adam.** How would that look if we had finished Save as well?

**Sammy.** Add an entry for Save with zero left. Keep both searches exactly as they are.

*Wait for an answer. Add `{"Save", 0}` as a third pair just before the outer closing brace of the map.*

![Save now has an entry. Both zeroes come from the report.](practice.svg)

**Sammy.** The second line changes from Save missing to Save 0. It’s a small change in the output with an important meaning. We can now point to a record that supports that zero. When the number zero is allowed, make sure a failed search has a separate answer.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

```cpp
#include <iostream>
#include <map>
#include <string>
#include <initializer_list>

int main() {
    const std::map<std::string, int> left{{"Read", 0}, {"Write", 1}};
    for (const std::string name : {"Read", "Save"}) {
        auto hit = left.find(name);
        if (hit == left.end()) {
            std::cout << name << " missing\n";
        } else {
            std::cout << name << " " << hit->second << '\n';
        }
    }
    return 0;
}
```

[Practise this example](lesson.md) · [Previous script](../032/script.md) · [Recording guide](../index.md) · [Next script](../034/script.md)
