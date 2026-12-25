<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/014/script.md

PURPOSE:
Present Growing a sequence with std::vector with the C++ example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 014 · Add an item to a vector

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 2:42 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson14.cpp](lesson14.cpp). Rehearse the commands for the presenting computer.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson14.cpp -o lesson14.exe
.\lesson14.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson14.cpp -o lesson14
./lesson14
```

## 0:00–0:25 · How can I add a result after the list has been created?

*At the workstation, point to the space after FAIL. Keep the third entry covered. Use @image1 for the screen.*

**Sara.** A third check has come in. Do I have to rewrite the loop each time the report grows?

**Sammy.** The two rows from our last report fitted in a fixed example. This time we’ll add a result while the program is running. Watch the size before and after that operation.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Place the pointer after FAIL. Reveal SKIP there and count the entries again from one.*

![Follow the end of the collection](trace.svg)

**Sammy.** Put PASS and FAIL in order. The first position is zero and the second is one. Point just beyond them, where the next result will go. The type between the outer angle brackets tells the vector what it stores. We use strings, one for each result. Size counts the entries already present.

## 1:04–1:54 · Grow the collection

**Sara.** Does push_back change the old FAIL or put a new value after it?

**Sammy.** Push back adds one entry at the end. Back reads the last entry. We know it exists because the addition has just succeeded. Neither call needs a numeric index.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```cpp
results.push_back("SKIP");
```

![C++ editor and PowerShell mock-up for `lesson14.cpp`](screen.svg)

```cpp
#include <iostream>
#include <string>
#include <vector>

int main()
{
    std::vector<std::string> results{"PASS", "FAIL"};
    std::cout << results.size() << '\n';
    results.push_back("SKIP");
    std::cout << results.size() << '\n';
    std::cout << results.back() << '\n';
    return 0;
}
```

*Run the saved example. Leave the output visible while Sara checks the prediction.*

```text
2
3
SKIP
```

**Sammy.** After the addition there are three entries. The last position is two. A count tells you how many entries there are, so the last position is one less than the count.

## 1:54–2:42 · Change one input

**Sara.** What would I read at position three?

**Sammy.** Add another PASS at the end. Predict both the new size and the last label before running again.

*Editor cue · Insert `results.push_back("PASS");` just after the line that adds SKIP.*

*Pause for a prediction. Show the edit and rebuild before running again.*

**Sammy.** The size increases to four. Position three now holds PASS. The entry at position two still says SKIP. Do the addition before reading the last item. An empty collection has no last item.

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../015/script.md)
