<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/026/lesson.md

PURPOSE:
Teach Checking vector equality after a complete read with a complete C++ example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 026 · Compare two vectors of saved labels

[Recording script](script.md) · [Source file](lesson26.cpp) · [Screen](screen.svg) · [Illustration](trace.svg)

**The program said it saved four results. How do we check their order as well as the count?**

Reopen the snapshot from the last exercise. Compare each saved label with the label we intended to write at that position. Equal numbers of lines alone would miss two results that changed places.

## 1. Read the saved copy back

Use the snapshot from [lesson 25](../025/lesson.md). Put the expected four words beside the saved file. Work across the first row and then down the page. Include both appearances of PASS.

![Read the saved labels in their original order](trace.svg)

**Checking vector equality after a complete read**

Keep one vector for the expected strings and one for the strings read from disk. Append each successful read to the second vector in the order it arrived.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use the C++17 commands below. Save the file with the .cpp extension.

First complete [lesson 25](../025/lesson.md) in this language. Keep the resulting `snapshot.txt` beside this program. The four lines should read PASS, FAIL, SKIP and PASS in that order.

Create `lesson26.cpp` in your editor.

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

**When is it safe to compare the two vectors?**

Imagine a read error just after reading line 4 (`PASS`), before the program can confirm the end of the file. A partly read vector might happen to match the expected four labels. First check the stream state with `readFailed`. After a normal end of input, `expected == actual` checks the lengths and each pair of corresponding strings.

## 3. Build and run

Choose the commands for your system. Run each line separately. If compilation fails, correct the first diagnostic before starting the program.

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

![C++ editor and PowerShell mock-up for `lesson26.cpp`](screen.svg)

The screen shows a close-up. Use the complete program above when you type it.

## 4. Read the result

```text
Match
```

The comparison uses complete sequences. A missing line, an extra line or a changed label breaks equality. We compare the lines as text after removing line endings.

## 5. Try one change

Swap FAIL and SKIP in your practice snapshot. Save it and run the reader. Put them back and run once more.

**In your editor** · Use the plain text editor to swap the middle two lines of `snapshot.txt`. Keep the first and last PASS. Run only the reader.

**Check your answer.** The changed order produces Different. The restored order gives Match. The line readers can treat different line endings alike, so this exercise checks the sequence of labels.

![The second file has the same four lines in a different order. The reader prints Different.](practice.svg)

**If you get stuck.** If a file looks identical and still gives Different, check for leading spaces and blank lines. Here only a final carriage return on each line is removed.

If exact file bytes matter, a text comparison alone cannot settle the question.

**Further practice** · [Check a file operation](../../../../../lessons/03-native-code/learning-cpp/03-check-a-file-operation.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../025/lesson.md) · [All C++ demonstrations](../index.md) · [Next lesson](../027/lesson.md)
