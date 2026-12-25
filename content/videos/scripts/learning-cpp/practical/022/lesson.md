<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/022/lesson.md

PURPOSE:
Teach Output references in a parsing function with a complete C++ example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 022 · Check a row in three stages

[Recording script](script.md) · [Source file](lesson22.cpp) · [Screen](screen.svg) · [Illustration](trace.svg)

**If both counts are valid numbers, can the row still be wrong?**

Take Write with a plan of four and a completed count of five. Neither number has a spelling error. The problem only appears when we compare them.

## 1. Check the relationship between fields

Read the three inputs in order. Write has three completed, Read has five and Save has an empty final field. Which ones can reach the comparison? Work with these exact names and one-digit counts for this exercise.

![Each row needs a shape check and a number check](trace.svg)

**Output references in a parsing function**

The split function receives a line to read and references to three strings to fill. Each ampersand makes the field visible in the caller. Only use those fields after a successful split.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use the C++17 commands below. Save the file with the .cpp extension.

Create `lesson22.cpp` in your editor.

```cpp
#include <iostream>
#include <sstream>
#include <string>
#include <vector>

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
    std::vector<std::string> rows{"Write|4|3", "Read|4|5", "Save|4|"};
    for (const auto& line : rows) {
        std::string name, plan, done;
        if (!split(line, name, plan, done)) {
            std::cout << name << ": invalid field\n";
            continue;
        }
        int p = countOf(plan);
        int d = countOf(done);
        if (p < 0 || d < 0) std::cout << name << ": invalid field\n";
        else if (d > p) std::cout << name << ": over plan\n";
        else std::cout << name << ": " << p - d << " left\n";
    }
    return 0;
}
```

**How can the program report `Save` if the last field is missing?**

For `Save|4|` the first call to `std::getline` already put `Save` in `name`. The final read cannot extract a value. The function reports failure and the caller prints the name it has, then uses `continue` to move to the next row. It never substitutes zero for the missing count.

## 3. Build and run

Choose the commands for your system. Run each line separately. If compilation fails, correct the first diagnostic before starting the program.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson22.cpp -o lesson22.exe
.\lesson22.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson22.cpp -o lesson22
./lesson22
```

![C++ editor and PowerShell mock-up for `lesson22.cpp`](screen.svg)

The screen shows a close-up. Use the complete program above when you type it.

## 4. Read the result

```text
Write: 1 left
Read: over plan
Save: invalid field
```

The first line leaves one. The second has a completed count above the plan. The missing value on the last line prevents the calculation altogether. We can now tell the reader what to correct.

## 5. Try one change

Complete the last line with a zero. Then change just the plan on the second line to five.

**In your editor** · The last two strings should now be `"Read|5|5"` and `"Save|4|0"`. Leave the extraction code alone.

**Check your answer.** The last line now has four left. The second leaves zero. Entering zero supplies a number. It is a different decision from filling in a missing value automatically.

**If you get stuck.** Use new field variables inside each loop pass so that an earlier line cannot supply a name for a later failure.

An absent value and a completed count of zero need different treatment.

**Further practice** · [Read one result from a report](../../../../../lessons/03-native-code/learning-cpp/08-read-a-test-result.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../021/lesson.md) · [All C++ demonstrations](../index.md) · [Next lesson](../023/lesson.md)
