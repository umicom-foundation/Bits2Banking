<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/072/lesson.md

PURPOSE:
  Teach the C++ exercise “Start each line with an empty stack”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 072 · Start each line with an empty stack

[Video script](script.md) · [lesson72.cpp](lesson72.cpp) · [brackets.hpp](../069/brackets.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Line one opens a parenthesis and line two closes it. Why are we reporting two errors?**

For this input format a line is a complete unit. An opening on one line cannot pair with a closing on a different line.

## 1. Give each line its own check

Write `(x` on line 1 and `)` on line 2. Leave line 3 empty. Write `a[i]` on line 4. Draw a new stack for every row. Check the end of each row before moving to the next one.

![The closing parenthesis on line 2 cannot finish the expression on line 1. Line 3 has no brackets.](trace.svg)

**Could we just join the first two lines and check the whole thing once?**

That would give us a perfectly matched pair, but it would answer a different question. We’d be allowing expressions to run across lines. Here we want to identify exactly which individual lines need attention.

## 2. Keep the checks independent

Open the [C++ practice folder and setup](../index.md) in your editor and terminal. Use C++17. Save with the `.cpp` extension.

Use [brackets.hpp](../069/brackets.hpp) from [lesson 69](../069/lesson.md). Keep it beside [lesson72.cpp](lesson72.cpp) in your practice folder. If you skipped lesson 69, open the helper link and save that file before continuing.

```cpp
#include <iostream>
#include <string>
#include <vector>
#include "brackets.hpp"

int main() {
    const std::vector<std::string> lines{"(x", ")", "", "a[i]"};
    for (std::size_t i = 0; i < lines.size(); ++i) {
        auto result = brackets::check(lines[i]);
        std::cout << i + 1 << " " << result.message << '\n';
    }
    return 0;
}
```

**Read this line again**

```cpp
auto result = brackets::check(lines[i]);
```

The loop index selects the current string. The called function creates its own stack. The output uses `i + 1` to show the original line number.

**Does the vector keep a copy of the stack for each line?**

The vector holds the original strings. The checker takes one string by constant reference. Its stack belongs to that one call. When the call finishes, the stack goes away and the result gives us what we need to print.

## 3. Compile and run

Enter `Get-ChildItem` in PowerShell or `ls` in Bash. You should see `brackets.hpp` and `lesson72.cpp`.

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson72.cpp -o lesson72.exe
.\lesson72.exe
```

**Bash on Ubuntu**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson72.cpp -o lesson72
./lesson72
```

![Editor and PowerShell mock-up for lesson72.cpp showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
1 unclosed (
2 unexpected )
3 OK
4 OK
```

The first line ends with an opening still waiting. The second begins with an empty stack and finds a closing parenthesis. The blank third line is counted. That keeps the final expression on line 4 where we expect it.

## 5. Try a change

**Can we correct both lines and still leave the blank one where it is?**

1. Use `"(x)"` and `"()"` for the first two strings. Keep the third entry empty and the fourth unchanged.
2. Count all the strings, including the empty one. How many output lines should you get?
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![Each expression now closes its own groups.](practice.svg)

**Expected output after the change**

```plaintext
1 OK
2 OK
3 OK
4 OK
```

**Check your answer.** There are four output lines. Each says OK. The third tells us there was no bracket fault on an empty line. That’s useful when we want our line numbers to agree with an editor, especially after a blank line.

**One more check.** If the last row is numbered 3, check for the empty string `""` between the second and fourth expressions. An empty entry still has a position in the collection.

If the compiler cannot find `brackets.hpp`, check for a second extension such as `.txt` and keep the header next to the source.

[Previous lesson](../071/lesson.md) · [C++ lessons](../index.md) · [Compare the algorithms](../bracket-checker.md) · [Next lesson](../073/lesson.md)
