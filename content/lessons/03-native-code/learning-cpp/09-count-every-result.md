<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-cpp/09-count-every-result.md

PURPOSE:
Count every result in the report.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Count every result in the report

The report has three rows. Read them in order and keep a separate count for each outcome. A skipped test did not run, so it gets its own total.

[Set up the C++ tools](foundations/01-set-up-cpp.md)

## 1. Follow the changing counts

Keep the `results.txt` file from the previous lesson. Before the first read, all three counts are zero. After `PASS` they are 1, 0, 0. After `FAIL` they are 1, 1, 0. After `SKIP` they are 1, 1, 1.

~~~text
Start the three counts at zero.
While another line can be read:
    Add one to the matching count.
    For an unknown word, report its line and stop.
Show the three counts.
~~~

## 2. Use a loop and a decision

Save the program below as `count.cpp`. The `while` loop runs once per successful read. The `if` chain chooses one counter. `++` adds one. Removing a trailing carriage return lets a report saved on Windows be read on Linux too.

~~~cpp
#include <cstddef>
#include <fstream>
#include <iostream>
#include <string>

int main()
{
    std::ifstream input{"results.txt"};
    if (!input) {
        std::cerr << "Could not open results.txt\n";
        return 1;
    }
    std::size_t passed{}, failed{}, skipped{}, row{};
    std::string line;
    // Test the read itself so the final row can end at the end of the file.
    while (std::getline(input, line)) {
        ++row;
        if (!line.empty() && line.back() == '\r') line.pop_back();
        if (line == "PASS") ++passed;
        else if (line == "FAIL") ++failed;
        else if (line == "SKIP") ++skipped;
        else {
            std::cerr << "Unknown result on line " << row << ": " << line << '\n';
            return 1;
        }
    }
    if (input.bad() || !input.eof()) {
        std::cerr << "Could not finish reading results.txt\n";
        return 1;
    }
    std::cout << "Passed " << passed << ", failed " << failed
              << ", skipped " << skipped << '\n';
}
~~~

## 3. Run with a known input

In PowerShell enter `g++ -std=c++17 -Wall -Wextra count.cpp -o count.exe` followed by `.\count.exe`. In Bash use `g++ -std=c++17 -Wall -Wextra count.cpp -o count` followed by `./count`. With the original three rows you should see `Passed 1, failed 1, skipped 1`.

Add a fourth row containing `FAIL`. Run the program again to see `Passed 1, failed 2, skipped 1`. Change that fourth row to `WAIT`. The program now reports `Unknown result on line 4: WAIT`. Delete the fourth row and save the sample for the next lesson.

An empty report produces three zeros. A missing report produces an error. Only one of these cases supplied a readable file.

[Previous · Read one result from a report](08-read-a-test-result.md) · [Course contents](index.md) · [Next · Share the counting function between two programs](10-share-the-counting-function.md)
