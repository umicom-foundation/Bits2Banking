<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/022/script.md

PURPOSE:
Present Output references in a parsing function with the C++ example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 022 · Check a row in three stages

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:10 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson22.cpp](lesson22.cpp). Rehearse the commands for the presenting computer.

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

## 0:00–0:25 · Which test finds a missing value?

*Set the three input lines next to the editor. Cover the calculated counts. Use @image1 for the screen.*

**Islam.** If both counts are valid numbers, can the row still be wrong?

**Sammy.** Take Write with a plan of four and a completed count of five. Neither number has a spelling error. The problem only appears when we compare them.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Cover the completed field on the last row. Point to the check that stops subtraction there.*

![Each row needs a shape check and a number check](trace.svg)

**Sammy.** Read the three inputs in order. Write has three completed, Read has five and Save has an empty final field. Which ones can reach the comparison? Work with these exact names and one-digit counts for this exercise. The split function receives a line to read and references to three strings to fill. Each ampersand makes the field visible in the caller. Only use those fields after a successful split.

## 1:04–2:10 · Check the relationship between fields

**Islam.** What if getline has already found the name when the last field fails?

**Sammy.** The first field may have been filled. We rely on the Boolean result to decide whether to proceed. On a failed split the warning can still use a supplied name for these three known inputs. Then we continue without doing arithmetic.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```cpp
if (!split(line, name, plan, done)) {
```

![C++ editor and PowerShell mock-up for `lesson22.cpp`](screen.svg)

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

*Run the saved example. Leave the output visible while Islam checks the prediction.*

```text
Write: 1 left
Read: over plan
Save: invalid field
```

**Sammy.** The first line leaves one. The second has a completed count above the plan. The missing value on the last line prevents the calculation altogether. We can now tell the reader what to correct.

## 2:10–3:10 · Change one input

**Islam.** What happens if I type zero where the field is missing?

**Sammy.** Complete the last line with a zero. Then change just the plan on the second line to five.

*Editor cue · The last two strings should now be `"Read|5|5"` and `"Save|4|0"`. Leave the extraction code alone.*

*Pause for a prediction. Show the edit, save and rebuild before running again.*

**Sammy.** The last line now has four left. The second leaves zero. Entering zero supplies a number. It is a different decision from filling in a missing value automatically. An absent value and a completed count of zero need different treatment.

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../023/script.md)
