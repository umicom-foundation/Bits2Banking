<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/108/lesson.md

PURPOSE:
  Teach the C++ exercise “Read and correct a file of calculations”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 108 · Read and correct a file of calculations

[Video script](script.md) · [lesson108.cpp](lesson108.cpp) · [infix.hpp](../101/infix.hpp) · [postfix.hpp](../086/postfix.hpp) · [expressions.txt](expressions.txt) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How can we find two different kinds of error in the same file?**

Each line contains an independent expression. The first stage can report an invalid sequence of symbols. The second can report arithmetic that cannot be completed. The line number identifies the expression and the column identifies the symbol within it.

## 1. Distinguish the file line from the expression column

1. Read the four lines of `expressions.txt` below. Predict the first two answers using the grouping rules.
2. On line 3, calculate the value inside the parentheses. On line 4, decide what must follow the plus sign.
3. Mark the third column on both lines. One contains a slash and the other contains a star.

![The third line fails during division. The fourth line fails during conversion. Both problems point to column three.](trace.svg)

**Why do both messages point to column three if the problems are different?**

Count from the start of each line. The third character on line three is a division sign. We only discover its problem when we calculate the divisor. On line four we find a star where a value should be. We don’t need any arithmetic to notice that.

## 2. Prepare the C++ example

Follow the [C++ setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use C++17. Save the file with the exact extension `.cpp`.

1. Save [infix.hpp](../101/infix.hpp) from [lesson 101](../101/lesson.md) in the same folder as the short program.
2. Keep [postfix.hpp](../086/postfix.hpp) from [lesson 86](../086/lesson.md) in that folder too. This file does the arithmetic.
3. Save the input file as [expressions.txt](expressions.txt).
4. Type the main example or save [lesson108.cpp](lesson108.cpp). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**[expressions.txt](expressions.txt)**

Save these four lines beside the program as UTF-8 plain text without a byte order mark. Copy only the expressions. Press Enter once after the final line.

```text
10 / 2 + 4
(3-4)*5
12/(3-3)
2+*3
```

**lesson108.cpp**

```cpp
#include <iostream>
#include <fstream>
#include <string>
#include "infix.hpp"
#include "postfix.hpp"

void report(std::size_t column, const std::string& problem) {
    if (column) std::cout << "col " << column << " ";
    else std::cout << "end ";
    std::cout << problem << '\n';
}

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
    std::size_t line = 0, errors = 0;
    std::string text;
    while (std::getline(input, text)) {
        std::cout << ++line << "  ";
        auto plan = infix::convert(text);
        if (!plan.ok()) {
            report(plan.column, plan.problem);
            ++errors;
            continue;
        }
        auto answer = postfix::evaluate(plan.postfix);
        if (answer.ok()) {
            std::cout << answer.value << '\n';
        } else {
            auto token = answer.token;
            report(token ? plan.columns.at(token - 1) : 0, answer.problem);
            ++errors;
        }
    }
    if (input.bad() || !input.eof()) {
        std::cerr << "Cannot read file\n";
        return 2;
    }
    std::cout << "Errors " << errors << '\n';
    return errors ? 1 : 0;
}
```

**Read this line again**

```cpp
continue;
```

**Why use `continue` after reporting a bad line?**

The conversion has failed, so there’s nothing useful to send to the evaluator for that line. We’ve already printed the message and counted the problem. Continue takes us back to the next read. That way one failure doesn’t end the whole file.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson108.cpp -o lesson108.exe
.\lesson108.exe expressions.txt
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson108.cpp -o lesson108
./lesson108 expressions.txt
```

Read the exit status immediately with `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. Expect 1 for the original file, 0 when all calculations succeed and 2 for an unreadable file or incorrect number of arguments.

![Editor and PowerShell mock-up showing lesson108.cpp and the first result.](screen.svg)

## 4. Read the result

```text
1  9
2  -5
3  col 3 division by zero
4  col 3 expected value
Errors 2
```

The report keeps nine and minus five on the first two lines. It then points to the division and the unexpected star. The final count tells us two lines failed. We can correct the file without changing the code.

## 5. Try a change

**Will I have to rebuild the program each time I change a calculation?**

1. Edit `expressions.txt`. Replace line 3 with `12/(3-1)` and line 4 with `2+3`.
2. What should the two corrected answers and the new error count be?
3. Save the text file. Repeat just the run command and check the exit status.

![The first two answers stay unchanged. The last two become six and five.](practice.svg)

**Expected output after the change**

```plaintext
1  9
2  -5
3  6
4  5
Errors 0
```

Keep the program as it is. Change the divisor on the third line and remove the extra sign on the fourth. Save the text file and run the same command again. Check all four answers, including the first two you didn’t edit.

**One more check.** Try a blank line between the first two expressions. Expect `end expected value` for that line and the remaining results one line further down. A blank line is still a line of input.

**Try a missing argument.** Omit `expressions.txt` from the run command. Expect `Supply one filename` and status 2. Include the filename again on the next run.

If a header is missing, check that `infix.hpp` and `postfix.hpp` are in the practice folder.

[Previous lesson](../107/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../infix-expressions.md) · [Next lesson](../109/lesson.md)
