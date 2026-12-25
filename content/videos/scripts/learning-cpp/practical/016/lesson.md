<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/016/lesson.md

PURPOSE:
Teach An iterator and its end marker with a complete C++ example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 016 · Search a vector with std::find

[Recording script](script.md) · [Source file](lesson16.cpp) · [Screen](screen.svg) · [Illustration](trace.svg)

**The summary says two checks failed. Where should I start looking?**

Read the results in their original order. Stop at the first FAIL and report the line number a reader would see. This is a linear search because we inspect successive entries.

## 1. Locate the first failure

Number PASS, SKIP, FAIL and FAIL from one on paper. Underneath, number the same entries from zero. Notice that both numbering systems point to the same first failure.

![Stop when the first match is found](trace.svg)

**An iterator and its end marker**

An iterator marks a position. Begin marks the first element. End marks a position just past the last one. The search examines entries up to that boundary.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use the C++17 commands below. Save the file with the .cpp extension.

Create `lesson16.cpp` in your editor.

```cpp
#include <iostream>
#include <algorithm>
#include <string>
#include <vector>

int main()
{
    std::vector<std::string> results{"PASS", "SKIP", "FAIL", "FAIL"};
    auto hit = std::find(results.begin(), results.end(), "FAIL");
    if (hit == results.end()) {
        std::cout << "No failure\n";
    } else {
        std::cout << "First failure: " << (hit - results.begin() + 1) << '\n';
    }
    return 0;
}
```

**Why does the program check `end()` before subtracting?**

`std::find` stops at the first `FAIL`, two positions from the start. We add one to display line 3. If the search found nothing, it would return `results.end()`. In a vector with four entries, applying the same arithmetic to that result would invent a fifth line.

## 3. Build and run

Choose the commands for your system. Run each line separately. If compilation fails, correct the first diagnostic before starting the program.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson16.cpp -o lesson16.exe
.\lesson16.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson16.cpp -o lesson16
./lesson16
```

![C++ editor and PowerShell mock-up for `lesson16.cpp`](screen.svg)

The screen shows a close-up. Use the complete program above when you type it.

## 4. Read the result

```text
First failure: 3
```

The first match is at index two. Add one to display line three. Do not keep updating the answer after that first match.

## 5. Try one change

Change both FAIL entries in the input to PASS. Leave the search term unchanged. Run again. Then change only the first result to FAIL.

**In your editor** · Edit the four strings inside the vector initialiser. Keep `"FAIL"` in the call to `std::find` on both runs.

**Check your answer.** The first run reports no failure. The second reports line one. Keep the missing case separate from index zero, which is a valid position.

**If you get stuck.** Check the end marker before using a result. Dereferencing the past-the-end iterator would try to read an element that does not exist.

A search can finish as soon as it has the answer the caller asked for.

**Further practice** · [Count every result in the report](../../../../../lessons/03-native-code/learning-cpp/09-count-every-result.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../015/lesson.md) · [All C++ demonstrations](../index.md) · [Next lesson](../017/lesson.md)
