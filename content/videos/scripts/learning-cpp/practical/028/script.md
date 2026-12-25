<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/028/script.md

PURPOSE:
Present Combining a reader, a validator and a set with the C++ example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 028 · Build a line-by-line report checker

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:48 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Open [progress.txt](progress.txt) beside the source. Open [the lesson](lesson.md) and [lesson28.cpp](lesson28.cpp). Rehearse the commands for the presenting computer.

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

## 0:00–0:25 · What happens to the second Save?

*Open progress.txt on the office display. Keep both Save entries in view. Use @image1 for the screen.*

**Islam.** Can we show the good rows and still tell the editor exactly what to fix?

**Sammy.** Let’s combine the work in this part of the course. Open the report, read each line, check the fields and only then remember its name. We’ll display every accepted row and keep a count of the problems.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Point to the first Save in the file. Trace its rejection before deciding whether the next Save is new.*

![Only a valid row can claim a name](trace.svg)

**Sammy.** Read the six lines on paper. The first Read is valid. The next valid Read repeats its name. One Save is over plan. The corrected Save should still have a chance to pass. Find the three functions above main. One checks why reading stopped, one converts a count and one separates the fields. Inside main the set is created once before the first line arrives.

## 1:04–2:10 · Review a complete report

**Islam.** If the first Save fails, does the set already contain that name?

**Sammy.** Follow the branches in order. Only after the values pass both checks do we call insert. Its second result distinguishes a new name from a repeat. Each pass increases exactly one of the two totals.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```cpp
} else if (!seen.insert(name).second) {
```

![C++ editor and PowerShell mock-up for `lesson28.cpp`](screen.svg)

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

*Run the saved example. Leave the output visible while Islam checks the prediction.*

```text
Read: 0
Write: 1
3 duplicate
4 over plan
Save: 2
6 invalid
Accepted 3, issues 3
```

**Sammy.** Three rows are accepted. The second Read is a duplicate, the first Save exceeds its plan and the final count contains a letter. The first rejected Save never claimed the name, so the corrected row can be used.

## 2:10–3:48 · Change one input

**Islam.** Would the answer change if I stored every name before I checked the numbers?

**Sammy.** Yes. If we recorded the name too early, the first Save would block the correction on line five. Let’s see when a duplicate really should appear. Change the first Save from five completed to four. Keep the later Save in place and run again. Then repair the final count by replacing x with 2.

*Editor cue · In `progress.txt`, change line four to `Save|4|4`. After checking that run, change the bottom line to `Check|4|2`. Keep the six line positions unchanged.*

*Pause for a prediction. Save the change in the practice text file and rerun the same program.*

**Sammy.** The warning for line four disappears. The second Save is now a duplicate on line five. Repairing the last count brings the totals to four accepted and two issues. Compare line numbers as well as totals. A different mistake can give the same total. Write the acceptance rule down before changing the order of those checks.

*Switch @image1 to the repaired file. Compare the line numbers of the two remaining issues.*

![After editing lines four and six, the duplicate names are on lines three and five. Four rows are accepted and two refused.](practice.svg)

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../029/script.md)
