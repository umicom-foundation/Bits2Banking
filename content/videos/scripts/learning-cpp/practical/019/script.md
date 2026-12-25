<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/019/script.md

PURPOSE:
Present A comparison function for two rows with the C++ example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 019 · Sort by remaining work with stable_sort

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 2:42 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson19.cpp](lesson19.cpp). Rehearse the commands for the presenting computer.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson19.cpp -o lesson19.exe
.\lesson19.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson19.cpp -o lesson19
./lesson19
```

## 0:00–0:25 · How can we check the order of tied results?

*Sammy marks the two rows with a count of one. Keep the sorted list covered. Use @image1 for the screen.*

**Islam.** Two checks have the same amount of work left. Which one should come first?

**Sammy.** Sort the report by the remaining count, with the largest first. If two counts tie, keep their original order. A stable sort makes that last part predictable.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Move Write to the top. Keep the two rows with a count of one in view throughout.*

![A stable sort preserves the order of tied rows](trace.svg)

**Sammy.** Write Read with one remaining, Write with three and Save with one. Underline the two ones and note which appears first. The small function beginning with empty square brackets is a lambda. It takes references to two rows and answers whether the first belongs earlier in the result.

## 1:04–1:54 · Order rows without losing ties

**Islam.** If the counts tie, should I return true so the first row stays ahead?

**Sammy.** Use strictly greater than. With equal counts neither row belongs earlier by that rule. The stable sorting algorithm preserves the order of equivalent rows. It rearranges the vector itself.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```cpp
return a.left > b.left;
```

![C++ editor and PowerShell mock-up for `lesson19.cpp`](screen.svg)

```cpp
#include <iostream>
#include <algorithm>
#include <string>
#include <vector>

struct Row { std::string name; int left; };

int main()
{
    std::vector<Row> rows{{"Read", 1}, {"Write", 3}, {"Save", 1}};
    std::stable_sort(rows.begin(), rows.end(),
        [](const Row& a, const Row& b) {
            return a.left > b.left;
        });
    for (const auto& r : rows) {
        std::cout << r.name << ' ' << r.left << '\n';
    }
    return 0;
}
```

*Run the saved example. Leave the output visible while Islam checks the prediction.*

```text
Write 3
Read 1
Save 1
```

**Sammy.** Write moves ahead because three is greater than one. Read and Save compare equal on the chosen key. They stay in their original relative order.

## 1:54–2:42 · Change one input

**Islam.** What if I let the name decide the order when the counts are equal?

**Sammy.** Swap Read and Save in the input while keeping their counts at one. Leave Write in the middle.

*Editor cue · The new vector should begin with `{"Save", 1}` and finish with `{"Read", 1}`.*

*Pause for a prediction. Show the edit and rebuild before running again.*

**Sammy.** Write still leads. Save now precedes Read because it was the earlier of the tied rows. Sorting by the name as a second key would impose a different rule. To check stability you need two equal keys. A list of distinct counts cannot reveal the difference.

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../020/script.md)
