<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/033/lesson.md

PURPOSE:
  Teach the C++ exercise “Tell zero from a missing name”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 033 · Tell zero from a missing name

[Video script](script.md) · [lesson33.cpp](lesson33.cpp) · [Illustration](trace.svg) · [Screen](screen.svg)

**Can zero mean that a name is missing?**

A key lets us retrieve a value by name. This exercise stores the number of checks **left**. We need to distinguish a check that is complete from one we haven’t recorded.

## 1. Look up a value by name

Draw two columns headed Name and Left. Put Read beside 0 and Write beside 1. Leave Save out. Circle the names you can look up.

![A missing key and a stored zero give different answers.](trace.svg)

## 2. Look up a map entry with find

Open your [practice folder](../index.md) for C++17. Save with the .cpp extension. Compile again whenever you change the source.

In `std::map<std::string, int>`, the first type describes a key and the second describes its value. Each pair in braces supplies one of each. The map uses unique keys, so there is just one place to look for Read.

Create `lesson33.cpp` in your editor. Type the complete program or open [lesson33.cpp](lesson33.cpp).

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

Ask for Read first. Point to the name before you point to its number. Now ask for Save and try to find its row. We have no number to read. The first question has to be whether the key exists.

**What is the arrow after hit pointing at?**

The search returns an iterator. Think of it as a position in this map. At a match, the entry holds a key first and its value second. The arrow lets us read that second part. The end position has no entry, so we test for it first.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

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

![C++ editor and PowerShell mock-up with the expected result for lesson33.cpp](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Read 0
Save missing
```

Read is present, so we print its stored zero. Save has no entry. The program prints missing for that name. Looking up a name here should leave the original two entries intact.

## 5. Try a change

**How would that look if we had finished Save as well?**

Add an entry for Save with zero left. Keep both searches exactly as they are.

**In your editor** · Add `{"Save", 0}` as a third pair just before the outer closing brace of the map.

**Check your answer.** The second line changes from Save missing to Save 0. It’s a small change in the output with an important meaning. We can now point to a record that supports that zero.

![Save now has an entry. Both zeroes come from the report.](practice.svg)

**If you get stuck.** Keep `find` on the constant map. Square brackets on a writable map can create a missing entry with value zero.

When the number zero is allowed, make sure a failed search has a separate answer.

[Previous lesson](../032/lesson.md) · [C++ lessons](../index.md) · [Compare the three languages](../compare-snapshots.md) · [Next lesson](../034/lesson.md)
