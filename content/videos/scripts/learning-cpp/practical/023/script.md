<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/023/script.md

PURPOSE:
Present A file stream and a read-controlled loop with the C++ example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 023 · Read each line with an input stream

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:10 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Open [checks.txt](checks.txt) beside the source. Open [the lesson](lesson.md) and [lesson23.cpp](lesson23.cpp). Rehearse the commands for the presenting computer.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson23.cpp -o lesson23.exe
.\lesson23.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson23.cpp -o lesson23
./lesson23
```

## 0:00–0:25 · Which file will the program open?

*Show the folder in the terminal, then open checks.txt in the editor. Use @image1 for the screen.*

**Adam.** Why can the editor show all four results when the program cannot even find the file?

**Sammy.** An editor can open a file anywhere on your computer. A program opening a short name normally starts in the folder where you launched it. Let’s put the input beside the program and read it one line at a time.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Show the folder and the plain text file. Keep its first line aligned with the first numbered line in the terminal.*

![Match the file contents to the printed lines](trace.svg)

**Sammy.** Locate checks.txt in the current terminal folder. Compare the spelling, including the extension. Write the four line numbers in the margin without typing those numbers into the file. The ifstream constructor tries to open the file. A failed open needs its own message. In the loop condition, getline tries to read the next line and the body runs only after a successful read.

## 1:04–2:10 · Read a small file in order

**Adam.** If the file ends with a newline, will the loop print the previous line twice?

**Sammy.** No. A failed read cannot enter the body again. We remove a final carriage return if one remains from a Windows line ending. When the loop ends, we check for a read error before returning success.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```cpp
while (std::getline(input, line)) {
```

![C++ editor and PowerShell mock-up for `lesson23.cpp`](screen.svg)

```cpp
#include <iostream>
#include <fstream>
#include <string>

bool readFailed(const std::ifstream& input) {
    return input.bad() || !input.eof();
}

int main()
{
    std::ifstream input("checks.txt");
    if (!input) {
        std::cerr << "Cannot open checks.txt\n";
        return 1;
    }
    std::string line;
    int number = 0;
    while (std::getline(input, line)) {
        if (!line.empty() && line.back() == '\r') line.pop_back();
        std::cout << ++number << ' ' << line << '\n';
    }
    if (readFailed(input)) {
        std::cerr << "Read failed\n";
        return 1;
    }
    return 0;
}
```

*Run the saved example. Leave the output visible while Adam checks the prediction.*

```text
1 PASS
2 FAIL
3 SKIP
4 PASS
```

**Sammy.** The program supplies the numbers while reading. Look for the two PASS lines at opposite ends. A final line ending finishes line four. It does not create another result.

## 2:10–3:10 · Change one input

**Adam.** If I remove the very last line ending, will I lose the fourth result?

**Sammy.** On a practice copy, leave the last PASS in place and save without the final line ending. Run again. Then add an empty line between FAIL and SKIP.

*Pause for a prediction. Save the change in the practice text file and rerun the same program.*

**Sammy.** The reader still receives the final text without its line ending. An actual empty line in the middle earns its own number. The later results move down one position. In PowerShell, Get-Location shows the current folder and Get-ChildItem lists its files. In Bash, use pwd and ls.

*Switch @image1 to the folder and terminal view from the original run. Point out where the file opens.*

![The four plain input lines are beside the source in the current folder. The program displays results numbered one to four.](practice.svg)

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../024/script.md)
