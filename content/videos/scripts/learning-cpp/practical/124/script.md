<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/124/script.md

PURPOSE:
  Demonstrate the C++ exercise “Show the grouping in a file of expressions”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 124 · Show the grouping in a file of expressions

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson124.cpp](lesson124.cpp) · [expression_tree.hpp](../113/expression_tree.hpp) · [grouped.hpp](../117/grouped.hpp) · [infix.hpp](../101/infix.hpp) · [formulas.txt](formulas.txt). Save the linked files together. Open the original example. Keep the output covered until the first prediction.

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

## 0:00–0:33 · Make the grouping visible before doing arithmetic

*At the Umicom office desk, Islam points to @image1. Start with the tree and cover the result.*

**Islam.** Sammy, how can we show what a file of expressions means before calculating any answers?

**Sammy.** Let’s put a text file on this side of the monitor and leave room next to it for the report. Before I ask a calculator for the answer, I want to know whether it understood the expression the way I meant it.

## 0:33–1:22 · Follow the tree

*Zoom in on @image1. Compare the first two lines of `formulas.txt` below. Circle the part you would calculate first in each. Read `8-3-2` on line 3. Place parentheses around the subtraction that comes first. On line 4, mark the star after the plus. The converter expects a value at that position. Keep the line number beside the message.*

![The third formula groups eight minus three first. The fourth has a star where a value is required.](trace.svg)

**Islam.** Will this program catch division by zero like the calculator did?

**Sammy.** Let’s think about what we asked it to do. It can show that twelve is divided by the difference between three and three. It never subtracts those numbers. To find out that the divisor is zero we’d have to run the evaluation step from the earlier project.

## 1:22–2:32 · Read the C++ program

*Switch @image1 to lesson124.cpp. Highlight the following line.*

```cpp
auto nodes = expression::build(plan.postfix);
```

**Islam.** Which C++ file is responsible for putting the parentheses back?

**Sammy.** Follow the last call inside the try block. It goes to `grouped.hpp`. By then we already have an ordered list of nodes and a root. If the tree has too many nodes, the builder throws before that call and we report the problem on the current line.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing lesson124.cpp and the first result.](screen.svg)

```text
1  (1 + (2 * 3))
2  ((1 + 2) * 3)
3  ((8 - 3) - 2)
4  col 3 expected value
Errors 1
```

**Sammy.** Read the first two rows beside each other. Both use one, two and three, but their inner parentheses enclose different pairs. The third shows the usual left grouping. The fourth points to column three. We’ve got one line to correct.

## 2:32–3:40 · Try the change

**Islam.** Can we use the same file to check a deliberate change of grouping as well as the correction?

**Sammy.** Let’s try it. Which pair of numbers will the third line group together?

*On @image1, show the edit. Edit `formulas.txt`. Put `8-(3-2)` on line 3 and `2+3` on line 4. Save the text file. Repeat just the run command and check the exit status.*

![The last two numbers now form the inner subtraction. All four lines parse.](practice.svg)

```plaintext
1  (1 + (2 * 3))
2  ((1 + 2) * 3)
3  (8 - (3 - 2))
4  (2 + 3)
Errors 0
```

**Sammy.** Put the last subtraction in parentheses on the third line and correct the extra operator on the fourth. Save the file and run the same command. The first two lines should stay exactly as they were. Read the new third line aloud before looking at the error count.

Read the exit status immediately with `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. Expect 1 for the original file, 0 when all lines can be formatted and 2 for an unreadable file or incorrect number of arguments.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../123/script.md) · [C++ lesson index](../index.md) · [Compare the three languages](../expression-trees.md) · [Next script](../125/script.md)
