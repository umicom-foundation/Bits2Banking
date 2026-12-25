<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/018/script.md

PURPOSE:
Present Counting with a string key with the C++ example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 018 · Build a tally with std::map

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 2:42 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson18.cpp](lesson18.cpp). Rehearse the commands for the presenting computer.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson18.cpp -o lesson18.exe
.\lesson18.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson18.cpp -o lesson18
./lesson18
```

## 0:00–0:25 · How does a result get its first count?

*Sammy writes four labels on the board. Leave a little room for the tally. Use @image1 for the screen.*

**Sara.** How can I count every outcome without keeping a separate variable for each label?

**Sammy.** Use each result label as a key. The value stored under that key is the number of times we’ve seen it. The operation is the same for the first PASS and the next one.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Trace the two PASS entries together. Then move to the output and locate PASS between FAIL and SKIP.*

![Count first, choose a display order afterwards](trace.svg)

**Sammy.** Read PASS, FAIL, PASS and SKIP in that order. Put a mark beside the matching label on each visit. Only the count for that label should change. The first template argument specifies the key type and the second specifies the stored value. Access with square brackets creates an absent integer entry with a starting value of zero.

## 1:04–1:54 · Count outcomes by name

**Sara.** Is looking up an unfamiliar word enough to put it into this map?

**Sammy.** With square brackets, yes. Increment the entry once for each visit. The second loop gives names to the key and value of each pair. The map visits these uppercase keys in sorted order.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```cpp
++counts[row];
```

![C++ editor and PowerShell mock-up for `lesson18.cpp`](screen.svg)

```cpp
#include <iostream>
#include <map>
#include <string>
#include <vector>

int main()
{
    std::vector<std::string> rows{"PASS", "FAIL", "PASS", "SKIP"};
    std::map<std::string, int> counts;
    for (const auto& row : rows) {
        ++counts[row];
    }
    for (const auto& [label, count] : counts) {
        std::cout << label << '=' << count << '\n';
    }
    return 0;
}
```

*Run the saved example. Leave the output visible while Sara checks the prediction.*

```text
FAIL=1
PASS=2
SKIP=1
```

**Sammy.** The four visits produce three keys. Print the keys in alphabetical order. Add their counts and check that the sum agrees with the number of input lines.

## 1:54–2:42 · Change one input

**Sara.** Why does FAIL print first when the file started with PASS?

**Sammy.** Reverse the four inputs and run the example again. Then append a second SKIP.

*Editor cue · For the second run use `{"SKIP", "PASS", "FAIL", "PASS", "SKIP"}` in the vector initialiser.*

*Pause for a prediction. Show the edit and rebuild before running again.*

**Sammy.** Changing the input order leaves the sorted summary alone. The extra SKIP raises its count to two and the sum to five. A tally is useful for comparing runs. Keep the original sequence if you also need to locate a failure.

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../019/script.md)
