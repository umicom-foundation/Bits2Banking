<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/124/lesson.md

PURPOSE:
  Teach the C++ exercise “Show the grouping in a file of expressions”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 124 · Show the grouping in a file of expressions

[Video script](script.md) · [lesson124.cpp](lesson124.cpp) · [expression_tree.hpp](../113/expression_tree.hpp) · [grouped.hpp](../117/grouped.hpp) · [infix.hpp](../101/infix.hpp) · [formulas.txt](formulas.txt) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How can we show what a file of expressions means before calculating any answers?**

Each line goes through three functions. The converter puts the tokens in postfix order. The builder links the tokens into a tree. The formatter writes a pair of parentheses around each operation. This report shows grouping and syntax problems. It never performs the arithmetic.

## 1. Make the grouping visible before doing arithmetic

1. Compare the first two lines of `formulas.txt` below. Circle the part you would calculate first in each.
2. Read `8-3-2` on line 3. Place parentheses around the subtraction that comes first.
3. On line 4, mark the star after the plus. The converter expects a value at that position. Keep the line number beside the message.

![The third formula groups eight minus three first. The fourth has a star where a value is required.](trace.svg)

**Will this program catch division by zero like the calculator did?**

Let’s think about what we asked it to do. It can show that twelve is divided by the difference between three and three. It never subtracts those numbers. To find out that the divisor is zero we’d have to run the evaluation step from the earlier project.

## 2. Prepare the C++ example

Follow the [C++ setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use C++17. Save the file with the exact extension `.cpp`.

1. Save [expression_tree.hpp](../113/expression_tree.hpp) from [lesson 113](../113/lesson.md) in the same folder as the short program.
2. Save [grouped.hpp](../117/grouped.hpp) from [lesson 117](../117/lesson.md) beside the builder.
3. Keep [infix.hpp](../101/infix.hpp) from [lesson 101](../101/lesson.md) in that folder too. It converts ordinary expressions to postfix order.
4. Save the input file as [formulas.txt](formulas.txt).
5. Type the main example or save [lesson124.cpp](lesson124.cpp). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**[formulas.txt](formulas.txt)**

Save these four lines beside the program as UTF-8 plain text without a byte order mark. Copy only the expressions. Press Enter once after the final line.

```text
1+2*3
(1+2)*3
8-3-2
2+*3
```

**lesson124.cpp**

```cpp
#include <fstream>
#include <iostream>
#include "grouped.hpp"
#include "infix.hpp"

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
    std::string text;
    std::size_t line = 0, errors = 0;
    while (std::getline(input, text)) {
        std::cout << ++line << "  ";
        auto plan = infix::convert(text);
        if (!plan.ok()) {
            if (plan.column) std::cout << "col " << plan.column << " ";
            else std::cout << "end ";
            std::cout << plan.problem << '\n';
            ++errors;
            continue;
        }
        try {
            auto nodes = expression::build(plan.postfix);
            int root = static_cast<int>(nodes.size()) - 1;
            std::cout << expression::grouped(nodes, root) << '\n';
        } catch (const std::invalid_argument& error) {
            std::cout << error.what() << '\n';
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
auto nodes = expression::build(plan.postfix);
```

**Which C++ file is responsible for putting the parentheses back?**

Follow the last call inside the try block. It goes to `grouped.hpp`. By then we already have an ordered list of nodes and a root. If the tree has too many nodes, the builder throws before that call and we report the problem on the current line.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson124.cpp -o lesson124.exe
.\lesson124.exe formulas.txt
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson124.cpp -o lesson124
./lesson124 formulas.txt
```

Read the exit status immediately with `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. Expect 1 for the original file, 0 when all lines can be formatted and 2 for an unreadable file or incorrect number of arguments.

![Editor and PowerShell mock-up showing lesson124.cpp and the first result.](screen.svg)

## 4. Read the result

```text
1  (1 + (2 * 3))
2  ((1 + 2) * 3)
3  ((8 - 3) - 2)
4  col 3 expected value
Errors 1
```

Read the first two rows beside each other. Both use one, two and three, but their inner parentheses enclose different pairs. The third shows the usual left grouping. The fourth points to column three. We’ve got one line to correct.

## 5. Try a change

**Can we use the same file to check a deliberate change of grouping as well as the correction?**

1. Edit `formulas.txt`. Put `8-(3-2)` on line 3 and `2+3` on line 4.
2. Which pair of numbers will the third line group together?
3. Save the text file. Repeat just the run command and check the exit status.

![The last two numbers now form the inner subtraction. All four lines parse.](practice.svg)

**Expected output after the change**

```plaintext
1  (1 + (2 * 3))
2  ((1 + 2) * 3)
3  (8 - (3 - 2))
4  (2 + 3)
Errors 0
```

Put the last subtraction in parentheses on the third line and correct the extra operator on the fourth. Save the file and run the same command. The first two lines should stay exactly as they were. Read the new third line aloud before looking at the error count.

**One more check.** Try a line containing `12/(3-3)`. Expect `(12 / (3 - 3))` and no syntax error for that line. Compare the purpose of this program with the calculation in lesson 108.

**Try a missing argument.** Omit `formulas.txt` from the run command. Expect `Supply one filename` and status 2. Include the filename again on the next run.

If a header is missing, check the files in the practice folder. You need `expression_tree.hpp`, `infix.hpp`, `grouped.hpp`.

[Previous lesson](../123/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../expression-trees.md) · [Next lesson](../125/lesson.md)
