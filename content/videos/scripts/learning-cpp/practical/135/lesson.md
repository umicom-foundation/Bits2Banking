<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/135/lesson.md

PURPOSE:
  Guide learners through the C++ example. Point to the sign that caused the error.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 135 · Point to the sign that caused the error

[Video script](script.md) · [lesson135.cpp](lesson135.cpp) · [infix.hpp](../101/infix.hpp) · [expression_tree.hpp](../113/expression_tree.hpp) · [operation.hpp](../130/operation.hpp) · [calculate.hpp](../133/calculate.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Can we point to the slash in the line that was typed?**

An **index** locates a node in a list starting at 0. A **column** locates a character on the original line starting at 1. The [converter from lesson 101](../101/lesson.md) keeps the source column of each token as it puts the tokens into postfix order.

## 1. Match each node to its original column

1. Write `12/(3-3)` and number each character from 1. The first two digits form one number. The slash occupies column 3.
2. Under that, write `12 3 3 - /`. Write the matching columns `1 5 7 6 3` below the tokens.
3. The failing slash has node index 4. Look up entry 4 in the column list. Which number do you find?

![The slash is the last postfix token. Its original column is 3.](trace.svg)

**Why don’t we just add one to the node number and call that the column?**

Look at the number twelve. There are two characters and only one node. Then we moved the slash to the end when we changed the order. Adding one would give us five. Count across to column five and you’ll find a three. We need the column we saved earlier.

## 2. Prepare the C++ example

Use the [C++ setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Select C++17 and save the main file with the extension `.cpp`.

Save [infix.hpp](../101/infix.hpp), [expression_tree.hpp](../113/expression_tree.hpp), [operation.hpp](../130/operation.hpp) and [calculate.hpp](../133/calculate.hpp) in that folder. Keep these files side by side. Create `lesson135.cpp` in the practice folder. Type the example or open [lesson135.cpp](lesson135.cpp).

**lesson135.cpp**

```cpp
#include <iostream>
#include "calculate.hpp"
#include "infix.hpp"

int main() {
    auto plan = infix::convert("12/(3-3)");
    if (!plan.ok()) {
        std::cout << plan.problem << '\n';
        return 0;
    }
    auto nodes = expression::build(plan.postfix);
    int root = static_cast<int>(nodes.size()) - 1;
    auto result = arithmetic::calculate(nodes, root);
    if (result.ok()) std::cout << "Value " << result.value << '\n';
    else {
        auto column = plan.columns.at(result.index);
        std::cout << "Column " << column << '\n' << result.problem << '\n';
    }
    return 0;
}
```

**Read this line again**

```cpp
auto column = plan.columns.at(result.index);
```

**Which object holds the original positions in C++?**

The conversion result keeps a vector of columns in the same order as the postfix tokens. The builder appends one node per token. That’s why we can use the result’s index to look up a column directly in the vector.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson135.cpp -o lesson135.exe
.\lesson135.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson135.cpp -o lesson135
./lesson135
```

![Editor and PowerShell mock-up showing lesson135.cpp and the expected result.](screen.svg)

## 4. Read the result

```text
Column 3
division by zero
```

The result contains index 4. At index 4 the converter saved column 3. Put your finger under the third character of the original line. That is where the program attempted division.

## 5. Try a change

**If I put two spaces before the slash, will it still be node four?**

1. Change `"12/(3-3)"` to `"12  /(3-3)"`. Put exactly two ordinary spaces before the slash.
2. Count from 1 and include both spaces.
3. Save the file, compile again and repeat the run command.

![Practice mock-up. The column changes while the postfix position stays the same.](practice.svg)

**Expected output after the change**

```plaintext
Column 5
division by zero
```

The two spaces move the slash two places to the right. They don’t add any numbers or operators. The node stays in the same position in the list. Look at the first line of output to see which part of the report changed.

**One more check.** Try `"12/(3-2)"`. Expect `Value 12`. The success path never needs to look up an error column.

## If you get a different result

If your column is one place out, start counting at the first character and use ordinary spaces. The converter has already counted columns from 1.

If a local header cannot be found, check that its name matches the include line and that it is beside `lesson135.cpp`.

[Previous lesson](../134/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../tree-evaluation.md) · [Next lesson](../136/lesson.md)
