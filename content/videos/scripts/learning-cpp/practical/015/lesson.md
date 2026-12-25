<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/015/lesson.md

PURPOSE:
Teach Value copies and references with a complete C++ example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 015 · Copy a vector before editing

[Recording script](script.md) · [Source file](lesson15.cpp) · [Screen](screen.svg) · [Illustration](trace.svg)

**I corrected a result. How can I still show what the report said before the correction?**

Keep the original sequence beside a working copy. We’ll replace one label, then read the same position twice. That makes it easy to see which collection changed.

## 1. Keep a snapshot

Start with PASS followed by FAIL. Copy the collection before making the change. Write the names of the two collections on separate lines.

![Read the same position in two collections](trace.svg)

**Value copies and references**

In `const auto saved = working;`, the compiler works out the type of `saved` from `working`. The new vector receives a copy of each string. The word `const` prevents us from editing the saved vector.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use the C++17 commands below. Save the file with the .cpp extension.

Create `lesson15.cpp` in your editor.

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

**What would change if you wrote `const auto& saved = working;`?**

An ampersand makes `saved` a reference to the same vector. Changing `working.at(1)` then changes what you see through both names. In the example above, `const auto saved = working;` makes a copy. The second string in that copy stays `FAIL`.

## 3. Build and run

Choose the commands for your system. Run each line separately. If compilation fails, correct the first diagnostic before starting the program.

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

![C++ editor and PowerShell mock-up for `lesson15.cpp`](screen.svg)

The highlighted line is the one to follow first.

## 4. Read the result

```text
Saved: FAIL
Working: SKIP
```

Replacing the second entry changes the working sequence to PASS and SKIP. The saved sequence still has FAIL at position one. This exercise only replaces whole labels.

## 5. Try one change

Change the first working label to FAIL as well. Print position zero from both collections.

**In your editor** · After the second entry changes, add `working.at(0) = "FAIL";`. Replace the index in both output lines with zero.

**Check your answer.** The saved first entry still says PASS. The working one now says FAIL. If the elements themselves contain shared mutable data, check how those elements are copied before relying on a snapshot.

**If you get stuck.** The call to at checks its index. With two entries, index two raises an out-of-range exception. Use one to reach the second entry.

Always ask what was copied. A second name and an independent collection can look very similar in source code.

**Further practice** · [Objects and a note journal](../../../../../lessons/03-native-code/learning-cpp/01-objects-and-a-note-journal.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../014/lesson.md) · [All C++ demonstrations](../index.md) · [Next lesson](../016/lesson.md)
