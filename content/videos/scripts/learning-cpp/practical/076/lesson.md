<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/076/lesson.md

PURPOSE:
  Teach the C++ exercise “Check an expression file”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 076 · Check an expression file

[Video script](script.md) · [lesson76.cpp](lesson76.cpp) · [brackets.hpp](../069/brackets.hpp) · [expressions.txt](expressions.txt) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Sammy, my editor is showing five lines. The first number in the error list is two, then there’s a three. Where do I start?**

Use one plain text expression per line. The checker reports the first bracket error on each faulty line and displays the errors in file order. Each location uses `line:column`, counting both from one.

## 1. Read the location as line and column

Open `expressions.txt`. Keep the third line blank. Trace the first two lines by hand. Mark the first wrong character on line 2, the opening left on line 4 and the unmatched closing on line 5.

![The checker reports columns 3, 2 and 1 on lines 2, 4 and 5. The blank line is counted.](trace.svg)

**Do we have to stop reading the file when that first expression fails?**

We stop checking that particular line. We keep its first fault in the queue and carry on with a fresh stack for the next line. Once we’ve read the file we can show the messages in the same order you’ll find them in the editor.

## 2. Connect the checker to a text file

Open the [C++ practice folder and setup](../index.md) in your editor and terminal. Use C++17. Save with the `.cpp` extension.

Use [brackets.hpp](../069/brackets.hpp) from [lesson 69](../069/lesson.md). Keep it beside [lesson76.cpp](lesson76.cpp) in your practice folder. If you skipped lesson 69, open the helper link and save that file before continuing.

Save [expressions.txt](expressions.txt) alongside the program. Copy these five lines as plain UTF-8 without a byte order mark. Leave line 3 empty. End line 5 with one newline. Do not copy line numbers into the file.

```text
a[i+(b)]
([)]

f(x
]
```

```cpp
#include <fstream>
#include <iostream>
#include <queue>
#include <string>
#include "brackets.hpp"

struct Problem {
    std::size_t line;
    brackets::Result error;
};

int main(int argc, char* argv[]) {
    if (argc != 2) {
        std::cerr << "Supply one filename\n";
        return 2;
    }
    std::ifstream input(argv[1]);
    if (!input) {
        std::cerr << "Cannot open file\n";
        return 2;
    }
    std::queue<Problem> waiting;
    std::size_t number = 0;
    std::string text;
    while (std::getline(input, text)) {
        ++number;
        if (!text.empty() && text.back() == '\r') text.pop_back();
        auto result = brackets::check(text);
        if (result.column != 0) waiting.push({number, result});
    }
    if (input.bad() || !input.eof()) {
        std::cerr << "Cannot read file\n";
        return 2;
    }
    const auto errors = waiting.size();
    while (!waiting.empty()) {
        auto item = waiting.front();
        waiting.pop();
        std::cout << item.line << ":" << item.error.column
                  << " " << item.error.message << '\n';
    }
    std::cout << "Lines " << number << '\n';
    std::cout << "Errors " << errors << '\n';
    return errors == 0 ? 0 : 1;
}
```

**Read this line again**

```cpp
const auto errors = waiting.size();
```

`std::getline` reads a whole line, including an empty one. The stream check after the loop distinguishes a read problem from normal end of input. Copy the queue size before printing its contents.

**Wouldn’t waiting.size give us the number of errors at the end?**

Look at what happens between reading and printing. We remove a message each time we display it. By the end the queue is empty. Saving its size before the loop gives us the total for the summary and for the program’s exit status.

## 3. Compile and run

Enter `Get-ChildItem` in PowerShell or `ls` in Bash. You should see `brackets.hpp`, `lesson76.cpp` and `expressions.txt`.

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson76.cpp -o lesson76.exe
.\lesson76.exe expressions.txt
```

**Bash on Ubuntu**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson76.cpp -o lesson76
./lesson76 expressions.txt
```

Check the status immediately after each run. Use `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. For this exercise, 1 means bracket errors, 0 means no bracket errors and 2 means the command or the file could not be used. The first run should return 1.

![Editor and PowerShell mock-up for lesson76.cpp showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
2:3 expected ] got )
4:2 unclosed (
5:1 unexpected ]
Lines 5
Errors 3
```

The first location is `2:3`. The next is `4:2`, back on the opening parenthesis. The last is `5:1`. The blank third line explains why the final problem is on line five. We checked five lines and found three with bracket errors.

## 5. Try a change

**Can I correct the file and leave the checker exactly as it is?**

1. In `expressions.txt` replace line 2 with `([])`, line 4 with `f(x)` and line 5 with `[]`. Keep line 3 blank.
2. Check that line 3 is still blank and line 5 still exists. How many lines and how many problems should the summary report?
3. Save the file and use the same command again. Expect status 0 after all three repairs.

![The blank third line still counts. The file now has no bracket errors.](practice.svg)

**Expected output after the change**

```plaintext
Lines 5
Errors 0
```

**Check your answer.** The three messages disappear. We still count five lines and now we have zero bracket errors. That’s the check we set out to make. It doesn’t tell us whether any of these expressions would evaluate to the right value.

**One more check.** Keep the sample as five plain ASCII lines. The checker handles each one independently. It treats brackets in comments and quoted text literally and cannot validate a complete programming language.

### Follow the count through the queue

Three errors enter the queue on the original run. After printing the last one, the queue is empty. The program still reports three errors because it saved the count before removing anything.

### Try a missing filename

Run `.\lesson76.exe` in PowerShell or `./lesson76` in Bash. Expect `Supply one filename` and status 2. Restore the filename on the next run.

If the compiler cannot find `brackets.hpp`, check for a second extension such as `.txt` and keep the header next to the source.

[Previous lesson](../075/lesson.md) · [C++ lessons](../index.md) · [Compare the algorithms](../bracket-checker.md) · [Next lesson](../077/lesson.md)
