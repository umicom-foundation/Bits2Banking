<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-cpp/10-share-the-counting-function.md

PURPOSE:
Share the counting function between two programs.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Share the counting function between two programs

The reader opens a real file. A second program will check the counting rule using text held in memory. Both can call the same C++ function.

[Set up the C++ tools](foundations/01-set-up-cpp.md)

## 1. Declare the interface

In your `report-reader` folder, create `summary.hpp`. A header gives both programs the same declaration. `Totals` names three values that travel together. Empty braces set each count to zero. The `std::istream&` parameter lets the function read through the caller’s stream.

~~~cpp
#ifndef BITS2BANKING_REPORT_SUMMARY_HPP
#define BITS2BANKING_REPORT_SUMMARY_HPP
#include <cstddef>
#include <iosfwd>

struct Totals {
    std::size_t passed{}, failed{}, skipped{};
};

// On failure, preserve the caller's totals and describe the problem in errors.
bool summarize(std::istream& input, Totals& totals, std::ostream& errors);
#endif
~~~

## 2. Implement the rule once

Save `summary.cpp` next to the header. The function fills a local set of counts. It copies them to the caller only after the whole report is read. If a row is invalid, the caller keeps its previous totals.

~~~cpp
#include "summary.hpp"
#include <istream>
#include <ostream>
#include <string>

bool summarize(std::istream& input, Totals& totals, std::ostream& errors)
{
    Totals pending;
    std::size_t row{};
    std::string line;
    while (std::getline(input, line)) {
        ++row;
        if (!line.empty() && line.back() == '\r') line.pop_back();
        if (line == "PASS") ++pending.passed;
        else if (line == "FAIL") ++pending.failed;
        else if (line == "SKIP") ++pending.skipped;
        else {
            errors << "Unknown result on line " << row << ": " << line << '\n';
            return false;
        }
    }
    if (input.bad() || !input.eof()) {
        errors << "Could not finish reading the report\n";
        return false;
    }
    // Publish the counts only after all the rows are accounted for.
    totals = pending;
    return true;
}
~~~

## 3. Connect the reader

Save `report.cpp`. It opens a file, calls the function and displays the totals. Include both `.cpp` filenames when building. One defines `main` and the other defines `summarize`.

~~~cpp
#include "summary.hpp"
#include <fstream>
#include <iostream>

int main()
{
    // Keep the choice of filename outside the shared counting function.
    std::ifstream input{"results.txt"};
    if (!input) {
        std::cerr << "Could not open results.txt\n";
        return 1;
    }
    Totals totals;
    if (!summarize(input, totals, std::cerr)) return 1;
    std::cout << "Passed " << totals.passed << ", failed " << totals.failed
              << ", skipped " << totals.skipped << '\n';
}
~~~

## 4. Check the function in memory

Save `check.cpp`. A string stream supplies the same characters as a file. The last case supplies an unknown result and checks that the previous counts survive.

~~~cpp
#include "summary.hpp"
#include <iostream>
#include <sstream>

int main()
{
    // Cover Windows line endings and a final row without a newline.
    std::ostringstream errors;
    Totals totals;
    std::istringstream sample{"PASS\r\nFAIL\r\nSKIP"};
    if (!summarize(sample, totals, errors) || totals.passed != 1 ||
        totals.failed != 1 || totals.skipped != 1) return 1;
    std::istringstream empty{""};
    if (!summarize(empty, totals, errors) || totals.passed || totals.failed || totals.skipped)
        return 1;
    totals = {4, 1, 2};
    std::istringstream invalid{"PASS\nWAIT"};
    if (summarize(invalid, totals, errors) || totals.passed != 4 ||
        totals.failed != 1 || totals.skipped != 2 ||
        errors.str() != "Unknown result on line 2: WAIT\n") return 1;
    std::cout << "Report checks passed\n";
}
~~~

## 5. Build both programs

Enter the following in PowerShell. In Bash omit `.exe` and run `./report` and `./check`. With the original three rows, the reader prints `Passed 1, failed 1, skipped 1`. The check prints `Report checks passed`.

~~~text
g++ -std=c++17 -Wall -Wextra report.cpp summary.cpp -o report.exe
.\report.exe
g++ -std=c++17 -Wall -Wextra check.cpp summary.cpp -o check.exe
.\check.exe
~~~

If the linker reports an undefined reference to `summarize`, check that `summary.cpp` appears in the build command. The header tells the compiler how to call the function. The linker needs its definition.

## 6. Keep the row check inside one file

Both programs need `summarize`. Only `summary.cpp` needs to recognise the text `PASS`. Give that comparison a name so the difference is visible.

1. Open `summary.cpp`. Place this function below the includes and above `summarize`.

~~~cpp
// Only the report parser needs to know this spelling.
static bool isPass(const std::string& line)
{
    return line == "PASS";
}
~~~

2. In `summarize`, replace only the line that counts a pass with the line below. Keep the two `else if` lines that follow it.

~~~cpp
if (isPass(line)) ++pending.passed;
~~~

3. Save the file. Repeat both build commands in step 5 and run both programs. The reader still shows one pass, one failure and one skipped row. The check still prints `Report checks passed`.

At file scope, `static` gives this function **internal linkage**. Its name belongs to this file. The reader can call `summarize` because the header declares it and the build links its definition. The reader has no reason to call `isPass`.

| Message | First thing to check |
| --- | --- |
| `isPass` was not declared | Put its definition above the call in `summary.cpp`. |
| Undefined reference to `summarize` | Include `summary.cpp` in the build command and match the declaration in `summary.hpp`. |

The same distinction matters in C. Umicom Kernel keeps its example instructions in one source file. The debugger checks ask that file for a read-only view of the instructions. They do not need their own copies.

[Previous · Count every result in the report](09-count-every-result.md) · [Course contents](index.md)
