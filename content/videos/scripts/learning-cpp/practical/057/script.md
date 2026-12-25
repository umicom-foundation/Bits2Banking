<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/057/script.md

PURPOSE:
  Demonstrate the C++ exercise “Keep the summary out of the row count”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 057 · Keep the summary out of the row count

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:48 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson57.cpp](lesson57.cpp) · [review.txt](review.txt). Keep the input file visible beside the program.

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

## 0:00–0:29 · Locate the final line

*At the office workstation, Islam points to @image1. Put the text file beside the terminal. Highlight the final line in a different colour from the four detail lines.*

**Islam.** There are five lines in this file. Why did our comparison say it found only four names?

**Sammy.** Read the last line to me. Changes three. That’s a summary of the lines above it. If we treated it as another check, we’d be counting our own answer. Let’s keep that last line separate from the others.

## 0:29–1:16 · Follow the values

*Show the illustration full screen. Open review.txt in your editor. Count the four lines from Check through Write. Put your cursor on the fifth line and read it without adding any line numbers to the file.*

![Five lines split into four detail rows and one summary reading Changes 3.](trace.svg)

**Sammy.** First we need to open the file named at the terminal. Keep the lines in order. Before looking at the last one, make sure there is one. We can then display the last line and subtract one from the length of the collection.

**Islam.** If I press Enter after the last line, have I added another row?

**Sammy.** Pressing Enter once finishes that line. Press it again and you’ve added a blank line. The program will now take that blank line as the last one, so check where your cursor is.

## 1:16–2:40 · Read a file into a vector

**Islam.** Why check for an empty vector when we just checked the stream?

**Sammy.** A file can open successfully and contain nothing. The loop adds a string for each successful read. After we check how reading ended, we still need to know whether the vector contains an element. Only then can we ask for its last value or subtract one from its size.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```cpp
std::cout << "Last " << lines.back() << '\n';
```

![C++ editor and PowerShell mock-up with the expected result for lesson57.cpp](screen.svg)

```text
Rows 4
Last Changes 3
```

**Sammy.** Rows four tells us how many earlier lines we found. Last Changes three shows exactly what the file claims. We haven’t checked the arithmetic or even proved that the last line is a correct summary. That’s the next step.

## 2:40–3:48 · Try the change

**Islam.** What would a report with no names look like?

**Sammy.** Create a second file called `empty.txt`. Give it a single line containing the word Changes, a space and the digit zero. Run the same program with that filename. Keep the original file for comparison.

*Give the viewer time to predict the result. Hold the practice screen on the matching run.*

Save `empty.txt` with exactly one line, `Changes 0`.

In PowerShell run `.\lesson57.exe empty.txt`. In Bash run `./lesson57 empty.txt`.

![One summary and zero detail rows make a one-line file.](practice.svg)

**Sammy.** You get Rows zero and Last Changes zero. That one line gives us a possible summary. A completely empty file would have no line to inspect and this program would report Missing summary. Those are different inputs. Check that a collection contains something before asking for its last item.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

Save the input file in the folder you’ll run the program from. Use the links or copy the lines exactly. Save as plain UTF-8 without a byte order mark. Leave out line numbers. Keep the capital letters as shown. Press Enter once after the last line. Do not add a blank line.

[review.txt](review.txt)

```text
Check added
Read unchanged
Save removed
Write advanced
Changes 3
```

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

[Practise this example](lesson.md) · [Previous script](../056/script.md) · [Recording guide](../index.md) · [Next script](../058/script.md)
