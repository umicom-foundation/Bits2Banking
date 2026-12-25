<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/121/lesson.md

PURPOSE:
  Teach the C++ exercise “Find the root in the original expression”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 121 · Find the root in the original expression

[Video script](script.md) · [lesson121.cpp](lesson121.cpp) · [expression_tree.hpp](../113/expression_tree.hpp) · [infix.hpp](../101/infix.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How can we point to the root in the expression we originally typed?**

The converter from lesson 101 saves one original column per postfix token. Our builder appends one node in that same token order. Those two lists therefore share indices. This is a property of these programs. Another tree implementation might store its nodes differently.

## 1. Use the node index to recover the source column

1. Write `1+2*3`. Number the five columns starting at 1. Convert it to `1 2 3 * +`.
2. Under those five tokens write their original columns `1 3 5 4 2`. Give the entries indices 0 through 4.
3. The final node has index 4. Look up index 4 in the column list. The result is 2, the position of the plus.

![The final node has index 4. Its token came from the plus in column 2 of the original input.](trace.svg)

**The root is at index four. Why does the report say column two?**

Think of the two rows on the screen. Index four means the last entry of the new list. The value stored in that entry is the original position of the plus. Put your finger at the beginning of the expression and count two characters. There it is.

## 2. Prepare the C++ example

Follow the [C++ setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use C++17. Save the file with the exact extension `.cpp`.

1. Save [expression_tree.hpp](../113/expression_tree.hpp) from [lesson 113](../113/lesson.md) in the same folder as the short program.
2. Keep [infix.hpp](../101/infix.hpp) from [lesson 101](../101/lesson.md) in that folder too. It converts ordinary expressions to postfix order.
3. Type the main example or save [lesson121.cpp](lesson121.cpp). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**lesson121.cpp**

```cpp
#include <iostream>
#include "expression_tree.hpp"
#include "infix.hpp"

int main() {
    auto plan = infix::convert("1+2*3");
    if (!plan.ok()) {
        std::cout << plan.problem << '\n';
        return 0;
    }
    auto nodes = expression::build(plan.postfix);
    auto root = nodes.size() - 1;
    std::cout << "Root " << nodes.at(root).text << '\n';
    std::cout << "Column " << plan.columns.at(root) << '\n';
    return 0;
}
```

**Read this line again**

```cpp
std::cout << "Column " << plan.columns.at(root) << '\n';
```

**Why don’t we subtract one from the index a second time?**

We’ve already taken one away from the node count to get the final index. The vector of columns also starts at zero. Give `at` that same index and it returns the original column number. That saved number is already ready for the reader.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson121.cpp -o lesson121.exe
.\lesson121.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson121.cpp -o lesson121
./lesson121
```

![Editor and PowerShell mock-up showing lesson121.cpp and the first result.](screen.svg)

## 4. Read the result

```text
Root +
Column 2
```

The program prints the root sign and its original column. It hasn’t searched the text for a plus sign. It used the position saved when the converter moved that particular sign to the output. That matters when the same sign appears twice.

## 5. Try a change

**What happens to the root when I put the addition inside parentheses?**

1. Change the infix text to `(1+2)*3` without spaces.
2. Which operator is at the root and which column holds it?
3. Save, compile again and run the program.

![Adding parentheses makes the star in column 6 the root.](practice.svg)

**Expected output after the change**

```plaintext
Root *
Column 6
```

Write out the changed line and count every character, including both parentheses. The addition now belongs to the left subtree. Multiplication connects that whole group to three, so the star is the root. It sits in column six of the new line.

**One more check.** Use `8-3-2`. Both signs are identical. The second minus is the root because subtraction groups from the left. Expect column 4.

If a header is missing, check the files in the practice folder. You need `expression_tree.hpp`, `infix.hpp`.

[Previous lesson](../120/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../expression-trees.md) · [Next lesson](../122/lesson.md)
