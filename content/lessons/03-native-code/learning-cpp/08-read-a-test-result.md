<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-cpp/08-read-a-test-result.md

PURPOSE:
Read one result from a report.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read one result from a report

A test runner can save its results to a text file. Start with a short report you can check by eye. Each line holds one word, PASS, FAIL or SKIP.

[Set up the C++ tools](foundations/01-set-up-cpp.md)

## 1. Prepare a working folder

Open the terminal in your C++ practice folder. If this is your first C++ lesson, open the setup guide at the start of this lesson. Run `g++ --version` and check that it prints a compiler version. On Ubuntu use `g++-14` in place of `g++` if that is the command you installed.

Create a folder named `report-reader`. Open that folder in your editor and terminal. Using the editor, create a plain text file called `results.txt`. Enter the following three lines and save it as UTF-8 without a byte order mark.

~~~text
PASS
FAIL
SKIP
~~~

## 2. Read the first line

Save the following program in the same folder as `first.cpp`. The first statement inside `main` opens the file. The second creates a string to hold the text. `std::getline` copies characters up to the next newline into that string. Checking its return value tells us whether the read succeeded.

~~~cpp
#include <fstream>
#include <iostream>
#include <string>

int main()
{
    std::ifstream input{"results.txt"};
    std::string line;
    if (!input) {
        std::cerr << "Could not open results.txt\n";
        return 1;
    }
    if (!std::getline(input, line)) {
        std::cerr << "No first result\n";
        return 1;
    }
    // A Unix reader can receive a file with Windows line endings.
    if (!line.empty() && line.back() == '\r') line.pop_back();
    std::cout << "First result: " << line << '\n';
}
~~~

## 3. Compile and run

In PowerShell enter `g++ -std=c++17 -Wall -Wextra first.cpp -o first.exe`, then `.\first.exe`. In Bash enter `g++ -std=c++17 -Wall -Wextra first.cpp -o first`, then `./first`.

The output is `First result: PASS`. Change the first line of `results.txt` to `FAIL`, save it and run the same executable. It now prints `First result: FAIL`. It reads the current file each time you start it. Restore the first line to `PASS` for the next lesson.

If you see `Could not open results.txt`, use `pwd` to check the terminal folder and `ls` to list its files. If you see `No first result`, open the file in your editor and enter the three lines above.

[Previous · Return an optional grouping result in C++](07-return-an-optional-grouping-result.md) · [Course contents](index.md) · [Next · Count every result in the report](09-count-every-result.md)
