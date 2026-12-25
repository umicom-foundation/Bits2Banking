<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/023/lesson.md

PURPOSE:
Teach A file stream and a read-controlled loop with a complete C++ example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 023 · Read each line with an input stream

[Recording script](script.md) · [Source file](lesson23.cpp) · [Screen](screen.svg) · [Illustration](trace.svg)

**Why can the editor show all four results when the program cannot even find the file?**

An editor can open a file anywhere on your computer. A program opening a short name normally starts in the folder where you launched it. Let’s put the input beside the program and read it one line at a time.

## 1. Read a small file in order

When you have saved the file in step 2, find checks.txt in the terminal folder. Compare the spelling, including the extension. Write the four line numbers in the margin without typing those numbers into the file.

![Match the file contents to the printed lines](trace.svg)

**A file stream and a read-controlled loop**

The ifstream constructor tries to open the file. A failed open needs its own message. In the loop condition, getline tries to read the next line and the body runs only after a successful read.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use the C++17 commands below. Save the file with the .cpp extension.

Save [checks.txt](checks.txt) in the same folder as the source, or use a plain text editor to type the lines below. Save as UTF-8 without a byte order mark. Keep the last extension as `.txt`.

```text
PASS
FAIL
SKIP
PASS
```

Before running, use `Get-ChildItem` in PowerShell or `ls` in Bash. Find the source and checks.txt in the same folder. A file named checks.txt.txt needs its extra extension corrected.

Create `lesson23.cpp` in your editor.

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

**Does a final newline make the loop print the last line twice?**

The last successful read gives us `PASS` and the fourth trip through the loop. The next attempt finds no characters, so the body never runs a fifth time. The code removes a final carriage return if one remains from a Windows line ending. After the loop, `readFailed` checks whether reading ended normally.

## 3. Build and run

Choose the commands for your system. Run each line separately. If compilation fails, correct the first diagnostic before starting the program.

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

![C++ editor and PowerShell mock-up for `lesson23.cpp`](screen.svg)

The screen shows a close-up. Use the complete program above when you type it.

## 4. Read the result

```text
1 PASS
2 FAIL
3 SKIP
4 PASS
```

The program supplies the numbers while reading. Look for the two PASS lines at opposite ends. A final line ending finishes line four. It does not create another result.

## 5. Try one change

On a practice copy, leave the last PASS in place and save without the final line ending. Run again. Then add an empty line between FAIL and SKIP.

**In your editor** · In the editor, switch off the option to insert a final newline for the first change if necessary. For the second, press Enter once at the end of the FAIL line. Keep the program unchanged.

**Check your answer.** The reader still receives the final text without its line ending. An actual empty line in the middle earns its own number. The later results move down one position.

![The four plain input lines are beside the source in the current folder. The program displays results numbered one to four.](practice.svg)

**If you get stuck.** Use getline as the loop condition. Checking for end of file before trying a read can let you process an unsuccessful read.

In PowerShell, Get-Location shows the current folder and Get-ChildItem lists its files. In Bash, use pwd and ls.

**Further practice** · [Count every result in the report](../../../../../lessons/03-native-code/learning-cpp/09-count-every-result.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../022/lesson.md) · [All C++ demonstrations](../index.md) · [Next lesson](../024/lesson.md)
