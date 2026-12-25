<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/016/script.md

PURPOSE:
Present An iterator and its end marker with the C++ example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 016 · Search a vector with std::find

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 2:42 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson16.cpp](lesson16.cpp). Rehearse the commands for the presenting computer.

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

## 0:00–0:25 · What does the program do when there are no failures?

*Bring up the four test results on the projector. Ask everyone to note the first failure. Use @image1 for the screen.*

**Islam.** The summary says two checks failed. Where should I start looking?

**Sammy.** Read the results in their original order. Stop at the first FAIL and report the line number a reader would see. This is a linear search because we inspect successive entries.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Move left to right in the source. Stop the pointer at the first FAIL and keep the later one covered.*

![Stop when the first match is found](trace.svg)

**Sammy.** Number PASS, SKIP, FAIL and FAIL from one on paper. Underneath, number the same entries from zero. Notice that both numbering systems point to the same first failure. An iterator marks a position. Begin marks the first element. End marks a position just past the last one. The search examines entries up to that boundary.

## 1:04–1:54 · Locate the first failure

**Islam.** So end is a place to stop, even if the collection is empty?

**Sammy.** Yes. Find returns the end marker when it has no match. In the other branch, subtracting the starting iterator from a vector iterator gives a zero-based distance.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```cpp
auto hit = std::find(results.begin(), results.end(), "FAIL");
```

![C++ editor and PowerShell mock-up for `lesson16.cpp`](screen.svg)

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

*Run the saved example. Leave the output visible while Islam checks the prediction.*

```text
First failure: 3
```

**Sammy.** The first match is at index two. Add one to display line three. Do not keep updating the answer after that first match.

## 1:54–2:42 · Change one input

**Islam.** How can I distinguish a failure on the first line from a report with no failures at all?

**Sammy.** Change both FAIL entries in the input to PASS. Leave the search term unchanged. Run again. Then change only the first result to FAIL.

*Editor cue · Edit the four strings inside the vector initialiser. Keep `"FAIL"` in the call to `std::find` on both runs.*

*Pause for a prediction. Show the edit and rebuild before running again.*

**Sammy.** The first run reports no failure. The second reports line one. Keep the missing case separate from index zero, which is a valid position. A search can finish as soon as it has the answer the caller asked for.

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../017/script.md)
