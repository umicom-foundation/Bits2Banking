<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/028/lesson.md

PURPOSE:
Teach Combining a reader, a validator and a set with a complete C++ example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 028 · Build a line-by-line report checker

[Recording script](script.md) · [Source file](lesson28.cpp) · [Screen](screen.svg) · [Illustration](trace.svg)

**Can we show the good rows and still tell the editor exactly what to fix?**

Let’s combine the work in this part of the course. Open the report, read each line, check the fields and only then remember its name. We’ll display every accepted row and keep a count of the problems.

**Before you type** · Follow [field splitting](../020/lesson.md), [count conversion](../021/lesson.md) and [duplicate names](../017/lesson.md) first. Copy just the six rows. Leave the line numbers out of the file. The program counts each line as it reads it.

## 1. Review a complete report

Read the six lines on paper. The first Read is valid. The next valid Read repeats its name. One Save is over plan. The corrected Save should still have a chance to pass.

![Only a valid row can claim a name](trace.svg)

**Combining a reader, a validator and a set**

Find the three functions above main. One checks why reading stopped, one converts a count and one separates the fields. Inside main the set is created once before the first line arrives.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use the C++17 commands below. Save the file with the .cpp extension.

Save [progress.txt](progress.txt) in the same folder as the source, or use a plain text editor to type the lines below. Save as UTF-8 without a byte order mark. Keep the last extension as `.txt`.

```text
Read|4|4
Write|4|3
Read|4|1
Save|4|5
Save|4|2
Check|4|x
```

Use this small practice file as written for the first run.

Create `lesson28.cpp` in your editor.

```cpp
#include <iostream>
#include <set>
#include <sstream>
#include <fstream>
#include <string>

bool readFailed(const std::ifstream& input) {
    return input.bad() || !input.eof();
}

int countOf(const std::string& field) {
    if (field.empty() || field.size() > 3) return -1;
    int value = 0;
    for (char digit : field) {
        if (digit < '0' || digit > '9') return -1;
        value = value * 10 + (digit - '0');
    }
    return value;
}

bool split(const std::string& line, std::string& name,
           std::string& plan, std::string& done) {
    std::istringstream row(line);
    return std::getline(row, name, '|') && !name.empty()
        && std::getline(row, plan, '|') && std::getline(row, done, '|')
        && row.eof();
}

int main()
{
    std::ifstream input("progress.txt");
    if (!input) {
        std::cerr << "Cannot open progress.txt\n";
        return 1;
    }
    std::set<std::string> seen;
    int number = 0, accepted = 0, issues = 0;
    std::string line;
    while (std::getline(input, line)) {
        ++number;
        if (!line.empty() && line.back() == '\r') line.pop_back();
        std::string name, rawPlan, rawDone;
        if (!split(line, name, rawPlan, rawDone)) {
            std::cout << number << " invalid\n";
            ++issues;
            continue;
        }
        int plan = countOf(rawPlan);
        int done = countOf(rawDone);
        if (plan < 0 || done < 0) {
            std::cout << number << " invalid\n";
        } else if (done > plan) {
            std::cout << number << " over plan\n";
        } else if (!seen.insert(name).second) {
            std::cout << number << " duplicate\n";
        } else {
            std::cout << name << ": " << plan - done << '\n';
            ++accepted;
            continue;
        }
        ++issues;
    }
    if (readFailed(input)) {
        std::cerr << "Read failed\n";
        return 1;
    }
    std::cout << "Accepted " << accepted << ", issues " << issues << '\n';
    return 0;
}
```

**When does `Save` become a member of `seen`?**

Line 4 has five completed checks for a plan of four. That branch runs before `seen.insert(name)`, so the set still contains just `Read` and `Write`. On line 5, two completed checks fit within the plan of four. Insertion succeeds and the program reports two remaining. Each line increases either `accepted` or `issues` exactly once.

## 3. Build and run

Choose the commands for your system. Run each line separately. If compilation fails, correct the first diagnostic before starting the program.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson28.cpp -o lesson28.exe
.\lesson28.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson28.cpp -o lesson28
./lesson28
```

![C++ editor and PowerShell mock-up for `lesson28.cpp`](screen.svg)

The screen shows a close-up. Use the complete program above when you type it.

## 4. Read the result

```text
Read: 0
Write: 1
3 duplicate
4 over plan
Save: 2
6 invalid
Accepted 3, issues 3
```

Three rows are accepted. The second Read is a duplicate, the first Save exceeds its plan and the final count contains a letter. The first rejected Save never claimed the name, so the corrected row can be used.

**Trace three rows.** After line three the accepted names are Read and Write. Line four leaves that set unchanged. Line five adds Save. At the end, three accepted rows plus three issues account for all six input lines.

This small exercise expects a local text file with one nonempty name and two counts per line. Each count has one to three ASCII digits. The program treats a completed review with row warnings as a normal run. Failure to read the file ends the run with an error.

## 5. Try one change

Change the first Save from five completed to four. Keep the later Save in place and run again. Then repair the final count by replacing x with 2.

**In your editor** · In `progress.txt`, change line four to `Save|4|4`. After checking that run, change the bottom line to `Check|4|2`. Keep the six line positions unchanged.

**Check your answer.** The warning for line four disappears. The second Save is now a duplicate on line five. Repairing the last count brings the totals to four accepted and two issues. Compare line numbers as well as totals. A different mistake can give the same total.

![After editing lines four and six, the duplicate names are on lines three and five. Four rows are accepted and two refused.](practice.svg)

**If you get stuck.** If the original file gives a duplicate on line five, look for an insertion before the range check. If no duplicate is ever found, look for a set declared inside the loop.

Write the acceptance rule down before changing the order of those checks.

**Further practice** · [Share the counting function between two programs](../../../../../lessons/03-native-code/learning-cpp/10-share-the-counting-function.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../027/lesson.md) · [All C++ demonstrations](../index.md) · [Continue with the C++ course](../../../../../start/language-introductions/cpp.md) · [Next lesson](../029/lesson.md)
