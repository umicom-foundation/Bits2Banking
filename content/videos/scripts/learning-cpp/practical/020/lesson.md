<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/020/lesson.md

PURPOSE:
Teach Using a delimiter with std::getline with a complete C++ example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 020 · Split a line with a string stream

[Recording script](script.md) · [Source file](lesson20.cpp) · [Screen](screen.svg) · [Illustration](trace.svg)

**The whole row arrived as one line of text. How do I tell where the name ends?**

Our practice file puts a vertical bar between the name, the planned count and the completed count. We’ll separate those fields before attempting any arithmetic.

## 1. Separate the fields of a line

Copy Write|4|3 onto paper. Mark the two separators. Read the part before the first, the part between them and the part after the last one.

![Two separators mark three fields](trace.svg)

**Using a delimiter with std::getline**

A string stream lets us read the saved text like an input file. Each getline takes characters until it reaches the separator or the end. The separator is consumed and left out of the field.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use the C++17 commands below. Save the file with the .cpp extension.

Create `lesson20.cpp` in your editor.

```cpp
#include <iostream>
#include <sstream>
#include <string>

int main()
{
    std::string line = "Write|4|3";
    std::istringstream input(line);
    std::string name, plan, done;
    if (!std::getline(input, name, '|') || name.empty() ||
        !std::getline(input, plan, '|') || plan.empty() ||
        !std::getline(input, done, '|') || done.empty() ||
        !input.eof()) {
        std::cout << "Invalid row\n";
    } else {
        std::cout << "Name: " << name << '\n';
        std::cout << "Plan: " << plan << '\n';
        std::cout << "Done: " << done << '\n';
    }
    return 0;
}
```

**Can three successful reads leave part of a line unread?**

Try `Write|4|3|2` on paper. Each call to `std::getline` stops at a bar. The third call puts `3` into `done` and stops before the final `2`. The stream has yet to reach its end, so `!input.eof()` catches the extra field. With `Write|4|3` the last read reaches the end while extracting `3`.

## 3. Build and run

Choose the commands for your system. Run each line separately. If compilation fails, correct the first diagnostic before starting the program.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson20.cpp -o lesson20.exe
.\lesson20.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson20.cpp -o lesson20
./lesson20
```

![C++ editor and PowerShell mock-up for `lesson20.cpp`](screen.svg)

The screen shows a close-up. Use the complete program above when you type it.

## 4. Read the result

```text
Name: Write
Plan: 4
Done: 3
```

The program prints three pieces of text. Four and three look like numbers, yet they are still strings. An empty piece is different from a missing separator.

## 5. Try one change

Try Write|4| and then Write|4|3|2. Count the separators as well as the visible values.

**In your editor** · Use `std::string line = "Write|4|";` first. For the second run, replace just the text inside the quotes.

**Check your answer.** The first line has three fields with an empty last field. The other has four fields. Both must be refused before those pieces can form a valid report row.

![Both entries must be rejected. The first has no completed count. The second contains an extra field.](practice.svg)

**If you get stuck.** Use single quotes for the delimiter character. With a trailing bar the third read stops at a separator instead of reaching the end, so reject the row.

This format has no quoting rule. A name containing a vertical bar would need a different format.

**Further practice** · [Streams and file lifetime](../../../../../lessons/03-native-code/learning-cpp/02-streams-and-file-lifetime.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../019/lesson.md) · [All C++ demonstrations](../index.md) · [Next lesson](../021/lesson.md)
