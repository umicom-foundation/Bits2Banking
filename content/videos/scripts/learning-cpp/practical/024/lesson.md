<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/024/lesson.md

PURPOSE:
Teach Separate counts for physical and accepted lines with a complete C++ example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 024 · Keep blank lines visible in a result file

[Recording script](script.md) · [Source file](lesson24.cpp) · [Screen](screen.svg) · [Illustration](trace.svg)

**I corrected the result on line two. Why is line three still being reported?**

A blank line occupies a position in the file even when there are no letters on it. We need to keep that position so the person editing the report can find it.

## 1. Keep the original line number for each error

Use the sample exactly as shown. The second line reads FAIL2 and the third is empty. The fourth says SKIP. Mark both problem lines without removing them.

![Keep the original line numbers when you find an error](trace.svg)

**Separate counts for physical and accepted lines**

Number every successful read before doing any checks. The number is therefore available even if the string turns out to be empty. Keep a separate counter for approved labels.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use the C++17 commands below. Save the file with the .cpp extension.

Save [review.txt](review.txt) in the same folder as the source, or use a plain text editor to type the lines below. Save as UTF-8 without a byte order mark. Keep the last extension as `.txt`.

```text
PASS
FAIL2

SKIP
```

Leave the third line empty. The 2 at the end of FAIL2 is intentional. It gives us an unknown result to detect.

Create `lesson24.cpp` in your editor.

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

**Why read the whole line instead of using `input >> line`?**

When reading a string, `>>` normally skips leading whitespace, including blank lines. `std::getline` gives us a separate empty string for line 3. The program increases `number` before checking that string. `SKIP` therefore keeps its original position on line 4. Only permitted labels increase `valid`.

## 3. Build and run

Choose the commands for your system. Run each line separately. If compilation fails, correct the first diagnostic before starting the program.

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

![C++ editor and PowerShell mock-up for `lesson24.cpp`](screen.svg)

The screen shows a close-up. Use the complete program above when you type it.

## 4. Read the result

```text
2 unknown
3 empty
Valid: 2
```

Line two is an unknown label. Line three has no label. We still counted the valid PASS and SKIP, so two of the four lines contributed to the accepted total.

## 5. Try one change

Correct FAIL2 to FAIL and put PASS on the empty line. Run again. Then add one space after SKIP.

**In your editor** · If your editor strips spaces when it saves, temporarily turn off that option for this file. Show whitespace in the editor and confirm the space survived.

**Check your answer.** The corrected input gives four valid results. A trailing space makes line four unknown under our exact matching rule. Trimming it would change that rule and conceal the extra character.

**If you get stuck.** When using a Windows file on another system, a trailing carriage return can spoil an exact comparison. Remove that part of the line ending only.

Removing a line before numbering the input changes the location you report.

**Further practice** · [Count every result in the report](../../../../../lessons/03-native-code/learning-cpp/09-count-every-result.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../023/lesson.md) · [All C++ demonstrations](../index.md) · [Next lesson](../025/lesson.md)
