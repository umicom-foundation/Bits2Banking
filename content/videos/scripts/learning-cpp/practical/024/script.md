<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/024/script.md

PURPOSE:
Present Separate counts for physical and accepted lines with the C++ example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 024 · Keep blank lines visible in a result file

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:10 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Open [review.txt](review.txt) beside the source. Open [the lesson](lesson.md) and [lesson24.cpp](lesson24.cpp). Rehearse the commands for the presenting computer.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson24.cpp -o lesson24.exe
.\lesson24.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson24.cpp -o lesson24
./lesson24
```

## 0:00–0:25 · Which lines need a correction?

*Turn on line numbers in the editor. Pause on the empty third line. Use @image1 for the screen.*

**Sara.** I corrected the result on line two. Why is line three still being reported?

**Sammy.** A blank line occupies a position in the file even when there are no letters on it. We need to keep that position so the person editing the report can find it.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Hold the pointer on the empty third line. Leave a visible gap before moving on to SKIP.*

![Keep the original line numbers when you find an error](trace.svg)

**Sammy.** Use the sample exactly as shown. The second line reads FAIL2 and the third is empty. The fourth says SKIP. Mark both problem lines without removing them. Number every successful read before doing any checks. The number is therefore available even if the string turns out to be empty. Keep a separate counter for approved labels.

## 1:04–2:10 · Keep the original line number for each error

**Sara.** Would the stream operator with two right arrows keep the blank line?

**Sammy.** Ordinary string extraction skips whitespace. Use getline to preserve the line boundaries. Each accepted label adds one to valid. The other two branches print the original position.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```cpp
if (line.empty()) {
```

![C++ editor and PowerShell mock-up for `lesson24.cpp`](screen.svg)

```cpp
#include <iostream>
#include <fstream>
#include <string>

bool readFailed(const std::ifstream& input) {
    return input.bad() || !input.eof();
}

int main()
{
    std::ifstream input("review.txt");
    if (!input) {
        std::cerr << "Cannot open review.txt\n";
        return 1;
    }
    std::string line;
    int number = 0, valid = 0;
    while (std::getline(input, line)) {
        ++number;
        if (!line.empty() && line.back() == '\r') line.pop_back();
        if (line.empty()) {
            std::cout << number << " empty\n";
        } else if (line == "PASS" || line == "FAIL" || line == "SKIP") {
            ++valid;
        } else {
            std::cout << number << " unknown\n";
        }
    }
    if (readFailed(input)) {
        std::cerr << "Read failed\n";
        return 1;
    }
    std::cout << "Valid: " << valid << '\n';
    return 0;
}
```

*Run the saved example. Leave the output visible while Sara checks the prediction.*

```text
2 unknown
3 empty
Valid: 2
```

**Sammy.** Line two is an unknown label. Line three has no label. We still counted the valid PASS and SKIP, so two of the four lines contributed to the accepted total.

## 2:10–3:10 · Change one input

**Sara.** Could I just trim the line before I check it?

**Sammy.** Correct FAIL2 to FAIL and put PASS on the empty line. Run again. Then add one space after SKIP.

*Pause for a prediction. Save the change in the practice text file and rerun the same program.*

**Sammy.** The corrected input gives four valid results. A trailing space makes line four unknown under our exact matching rule. Trimming it would change that rule and conceal the extra character. Removing a line before numbering the input changes the location you report.

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../025/script.md)
