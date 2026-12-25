<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/014/lesson.md

PURPOSE:
Teach Growing a sequence with std::vector with a complete C++ example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 014 · Add an item to a vector

[Recording script](script.md) · [Source file](lesson14.cpp) · [Screen](screen.svg) · [Illustration](trace.svg)

**A third check has come in. Do I have to rewrite the loop each time the report grows?**

The two rows from our last report fitted in a fixed example. This time we’ll add a result while the program is running. Watch the size before and after that operation.

## 1. Grow the collection

Put PASS and FAIL in order. The first position is zero and the second is one. Point just beyond them, where the next result will go.

![Follow the end of the collection](trace.svg)

**Growing a sequence with std::vector**

The type between the outer angle brackets tells the vector what it stores. We use strings, one for each result. Size counts the entries already present.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use the C++17 commands below. Save the file with the .cpp extension.

Create `lesson14.cpp` in your editor.

```cpp
#include <iostream>
#include <string>
#include <vector>

int main()
{
    std::vector<std::string> results{"PASS", "FAIL"};
    std::cout << results.size() << '\n';
    results.push_back("SKIP");
    std::cout << results.size() << '\n';
    std::cout << results.back() << '\n';
    return 0;
}
```

**Which value does `back()` read after the addition?**

Number the original entries from zero. `PASS` is at index 0 and `FAIL` is at index 1. `push_back` puts `SKIP` at index 2. The last element is now `SKIP`, so `results.back()` reads it. Only use `back()` when you know the vector contains at least one element.

## 3. Build and run

Choose the commands for your system. Run each line separately. If compilation fails, correct the first diagnostic before starting the program.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson14.cpp -o lesson14.exe
.\lesson14.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson14.cpp -o lesson14
./lesson14
```

![C++ editor and PowerShell mock-up for `lesson14.cpp`](screen.svg)

The highlighted line is the one to follow first.

## 4. Read the result

```text
2
3
SKIP
```

After the addition there are three entries. The last position is two. A count tells you how many entries there are, so the last position is one less than the count.

## 5. Try one change

Add another PASS at the end. Predict both the new size and the last label before running again.

**In your editor** · Insert `results.push_back("PASS");` just after the line that adds SKIP.

**Check your answer.** The size increases to four. Position three now holds PASS. The entry at position two still says SKIP.

**If you get stuck.** Include both vector and string. Calling back on an empty vector would be invalid, so check empty first in code where no addition is guaranteed.

Do the addition before reading the last item. An empty collection has no last item.

**Further practice** · [Objects and a note journal](../../../../../lessons/03-native-code/learning-cpp/01-objects-and-a-note-journal.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../013/lesson.md) · [All C++ demonstrations](../index.md) · [Next lesson](../015/lesson.md)
