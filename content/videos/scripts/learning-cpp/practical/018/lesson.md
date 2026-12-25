<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/018/lesson.md

PURPOSE:
Teach Counting with a string key with a complete C++ example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 018 · Build a tally with std::map

[Recording script](script.md) · [Source file](lesson18.cpp) · [Screen](screen.svg) · [Illustration](trace.svg)

**How can I count every outcome without keeping a separate variable for each label?**

Use each result label as a key. The value stored under that key is the number of times we’ve seen it. The operation is the same for the first PASS and the next one.

## 1. Count outcomes by name

Read PASS, FAIL, PASS and SKIP in that order. Put a mark beside the matching label on each visit. Only the count for that label should change.

![Count first, choose a display order afterwards](trace.svg)

**Counting with a string key**

The first template argument specifies the key type and the second specifies the stored value. Access with square brackets creates an absent integer entry with a starting value of zero.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use the C++17 commands below. Save the file with the .cpp extension.

Create `lesson18.cpp` in your editor.

```cpp
#include <iostream>
#include <map>
#include <string>
#include <vector>

int main()
{
    std::vector<std::string> rows{"PASS", "FAIL", "PASS", "SKIP"};
    std::map<std::string, int> counts;
    for (const auto& row : rows) {
        ++counts[row];
    }
    for (const auto& [label, count] : counts) {
        std::cout << label << '=' << count << '\n';
    }
    return 0;
}
```

**Where does the first count come from?**

On the first `PASS`, `counts[row]` creates an integer entry with value zero. The two plus signs increase the value to one. The next `PASS` finds the same entry and increases it to two. In the second loop, `[label, count]` gives us two names for the key and value in each map entry.

## 3. Build and run

Choose the commands for your system. Run each line separately. If compilation fails, correct the first diagnostic before starting the program.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson18.cpp -o lesson18.exe
.\lesson18.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson18.cpp -o lesson18
./lesson18
```

![C++ editor and PowerShell mock-up for `lesson18.cpp`](screen.svg)

The screen shows a close-up. Use the complete program above when you type it.

## 4. Read the result

```text
FAIL=1
PASS=2
SKIP=1
```

The four visits produce three keys. Print the keys in alphabetical order. Add their counts and check that the sum agrees with the number of input lines.

## 5. Try one change

Reverse the four inputs and run the example again. Then append a second SKIP.

**In your editor** · For the second run use `{"SKIP", "PASS", "FAIL", "PASS", "SKIP"}` in the vector initialiser.

**Check your answer.** Changing the input order leaves the sorted summary alone. The extra SKIP raises its count to two and the sum to five.

**If you get stuck.** Compile in C++17 mode for the two names in square brackets in the second loop. To inspect a key without inserting it, use find.

A tally is useful for comparing runs. Keep the original sequence if you also need to locate a failure.

**Further practice** · [Count every result in the report](../../../../../lessons/03-native-code/learning-cpp/09-count-every-result.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../017/lesson.md) · [All C++ demonstrations](../index.md) · [Next lesson](../019/lesson.md)
