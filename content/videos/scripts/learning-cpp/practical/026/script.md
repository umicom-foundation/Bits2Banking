<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/026/script.md

PURPOSE:
Present Checking vector equality after a complete read with the C++ example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 026 · Compare two vectors of saved labels

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:10 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Keep the snapshot from lesson 25 in the current folder. Open [the lesson](lesson.md) and [lesson26.cpp](lesson26.cpp). Rehearse the commands for the presenting computer.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson26.cpp -o lesson26.exe
.\lesson26.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson26.cpp -o lesson26
./lesson26
```

## 0:00–0:25 · Can two copies have the same count and disagree?

*Place the saved file beside the four expected labels. Use @image1 for the screen.*

**Sara.** The program said it saved four results. How do we check their order as well as the count?

**Sammy.** Reopen the snapshot from the last exercise. Compare each saved label with the label we intended to write at that position. Equal numbers of lines alone would miss two results that changed places.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Cover the right half. Ask which two lines could be swapped without changing any of the totals.*

![Read the saved labels in their original order](trace.svg)

**Sammy.** Put the expected four words beside the saved file. Work across the first row and then down the page. Include both appearances of PASS. Keep one vector for the expected strings and one for the strings read from disk. Append each successful read to the second vector in the order it arrived.

## 1:04–2:10 · Read the saved copy back

**Sara.** What if a read error happens after the last word I expected?

**Sammy.** Check the stream state before comparing the vectors. A read failure needs its own message. Once reading has finished normally, equality compares both the length and the elements in order.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```cpp
std::cout << (expected == actual ? "Match" : "Different") << '\n';
```

![C++ editor and PowerShell mock-up for `lesson26.cpp`](screen.svg)

```cpp
#include <iostream>
#include <vector>
#include <fstream>
#include <string>

bool readFailed(const std::ifstream& input) {
    return input.bad() || !input.eof();
}

int main()
{
    const std::vector<std::string> expected{"PASS", "FAIL", "SKIP", "PASS"};
    std::ifstream input("snapshot.txt");
    if (!input) {
        std::cerr << "Cannot open snapshot.txt\n";
        return 1;
    }
    std::vector<std::string> actual;
    std::string line;
    while (std::getline(input, line)) {
        if (!line.empty() && line.back() == '\r') line.pop_back();
        actual.push_back(line);
    }
    if (readFailed(input)) {
        std::cerr << "Read failed\n";
        return 1;
    }
    std::cout << (expected == actual ? "Match" : "Different") << '\n';
    return 0;
}
```

*Run the saved example. Leave the output visible while Sara checks the prediction.*

```text
Match
```

**Sammy.** The comparison uses complete sequences. A missing line, an extra line or a changed label breaks equality. We compare the lines as text after removing line endings.

## 2:10–3:10 · Change one input

**Sara.** Could two files have different bytes and still give us this answer?

**Sammy.** Swap FAIL and SKIP in your practice snapshot. Save it and run the reader. Put them back and run once more.

*Pause for a prediction. Save the change in the practice text file and rerun the same program.*

**Sammy.** The changed order produces Different. The restored order gives Match. The line readers can treat different line endings alike, so this exercise checks the sequence of labels. If exact file bytes matter, a text comparison alone cannot settle the question.

*Switch @image1 to the two copies. Underline lines two and three before showing Different.*

![The second file has the same four lines in a different order. The reader prints Different.](practice.svg)

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../027/script.md)
