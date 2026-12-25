<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/057/lesson.md

PURPOSE:
  Teach the C++ exercise “Keep the summary out of the row count”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 057 · Keep the summary out of the row count

[Video script](script.md) · [lesson57.cpp](lesson57.cpp) · [review.txt](review.txt) · [Illustration](trace.svg) · [Screen](screen.svg)

**Which lines should I count as rows?**

A report from lesson 44 ends with a summary. The example file below holds the same results. The first four lines describe individual checks. The fifth gives the number of changes.

## 1. Locate the final line

Open the [practice folder](../index.md) in your terminal and editor.

Save the input file in the folder you’ll run the program from. Use the links or copy the lines exactly. Save as plain UTF-8 without a byte order mark. Leave out line numbers. Keep the capital letters as shown. Press Enter once after the last line. Do not add a blank line.

[review.txt](review.txt)

```text
Check added
Read unchanged
Save removed
Write advanced
Changes 3
```

Open review.txt in your editor. Count the four lines from Check through Write. Put your cursor on the fifth line and read it without adding any line numbers to the file.

![Five lines split into four detail rows and one summary reading Changes 3.](trace.svg)

## 2. Read a file into a vector

Stay in the same folder. Save with the .cpp extension. Compile again whenever you change the source.

Create `lesson57.cpp` in your editor. Type the complete program or open [lesson57.cpp](lesson57.cpp).

**lesson57.cpp** · Complete example

```cpp
#include <fstream>
#include <iostream>
#include <stdexcept>
#include <string>
#include <vector>

std::vector<std::string> readLines(const std::string& path) {
    std::ifstream input(path);
    if (!input) throw std::runtime_error("Cannot open file");
    std::vector<std::string> lines;
    std::string line;
    while (std::getline(input, line)) {
        if (!line.empty() && line.back() == '\r') line.pop_back();
        lines.push_back(line);
    }
    if (input.bad() || !input.eof()) {
        throw std::runtime_error("Cannot read file");
    }
    return lines;
}

int main(int argc, char* argv[]) {
    if (argc != 2) {
        std::cerr << "Supply a filename\n";
        return 2;
    }
    try {
        auto lines = readLines(argv[1]);
        if (lines.empty()) throw std::runtime_error("Missing summary");
        std::cout << "Rows " << lines.size() - 1 << '\n';
        std::cout << "Last " << lines.back() << '\n';
    } catch (const std::runtime_error& error) {
        std::cerr << error.what() << '\n';
        return 1;
    }
    return 0;
}
```

**Find this line**

```cpp
std::cout << "Last " << lines.back() << '\n';
```

Look up a few lines for the empty check. Only after it succeeds is it safe to call `back()`. The last entry remains in the vector, so subtract one when counting detail rows.

First we need to open the file named at the terminal. Keep the lines in order. Before looking at the last one, make sure there is one. We can then display the last line and subtract one from the length of the collection.

**Why check for an empty vector when we just checked the stream?**

A file can open successfully and contain nothing. The loop adds a string for each successful read. After we check how reading ended, we still need to know whether the vector contains an element. Only then can we ask for its last value or subtract one from its size.

## 3. Build and run

List the files with `Get-ChildItem` in PowerShell or `ls` in Bash. Make sure you can see `lesson57.cpp`, `review.txt`. Choose one system. Enter one command at a time and stop if compilation fails.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson57.cpp -o lesson57.exe
.\lesson57.exe review.txt
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson57.cpp -o lesson57
./lesson57 review.txt
```

![C++ editor and PowerShell mock-up with the expected result for lesson57.cpp](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Rows 4
Last Changes 3
```

Rows four tells us how many earlier lines we found. Last Changes three shows exactly what the file claims. We haven’t checked the arithmetic or even proved that the last line is a correct summary. That’s the next step.

## 5. Try a change

**What would a report with no names look like?**

Create a second file called `empty.txt`. Give it a single line containing the word Changes, a space and the digit zero. Run the same program with that filename. Keep the original file for comparison.

Save `empty.txt` with exactly one line, `Changes 0`.

In PowerShell run `.\lesson57.exe empty.txt`. In Bash run `./lesson57 empty.txt`.

**Check your answer.** You get Rows zero and Last Changes zero. That one line gives us a possible summary. A completely empty file would have no line to inspect and this program would report Missing summary. Those are different inputs.

![One summary and zero detail rows make a one-line file.](practice.svg)

**If you get stuck.** Keep the empty check before `back()`. Removing a final carriage return handles a Windows line ending when a reader leaves that character in the string.

Check that a collection contains something before asking for its last item.

[Previous lesson](../056/lesson.md) · [C++ lessons](../index.md) · [Compare the three languages](../review-reports.md) · [Next lesson](../058/lesson.md)
