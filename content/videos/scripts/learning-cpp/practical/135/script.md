<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/135/script.md

PURPOSE:
  Present the C++ demonstration. Point to the sign that caused the error.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 135 · Point to the sign that caused the error

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson135.cpp](lesson135.cpp) · [infix.hpp](../101/infix.hpp) · [expression_tree.hpp](../113/expression_tree.hpp) · [operation.hpp](../130/operation.hpp) · [calculate.hpp](../133/calculate.hpp). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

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

## 0:00–0:34 · One source column per token

*Sara turns to Sammy. Show @image1 full screen. Leave time to read the first expression.*

**Sara.** Sammy, the calculator tells me node four failed. Where’s node four on the line I typed?

**Sammy.** That’s a very good question. Let’s put your original line above the list of tokens. I’ll draw one line of numbers for the positions in the tree and another for the columns in your expression. Keep an eye on the slash.

## 0:34–1:23 · Match each node to its original column

*Zoom in on @image1. Write `12/(3-3)` and number each character from 1. The first two digits form one number. The slash occupies column 3. Under that, write `12 3 3 - /`. Write the matching columns `1 5 7 6 3` below the tokens. The failing slash has node index 4. Look up entry 4 in the column list. Which number do you find?*

![The slash is the last postfix token. Its original column is 3.](trace.svg)

**Sara.** Why don’t we just add one to the node number and call that the column?

**Sammy.** Look at the number twelve. There are two characters and only one node. Then we moved the slash to the end when we changed the order. Adding one would give us five. Count across to column five and you’ll find a three. We need the column we saved earlier.

## 1:23–2:33 · Read the C++ program

*Switch @image1 to the editor. Highlight this line in `lesson135.cpp`.*

```cpp
auto column = plan.columns.at(result.index);
```

**Sara.** Which object holds the original positions in C++?

**Sammy.** The conversion result keeps a vector of columns in the same order as the postfix tokens. The builder appends one node per token. That’s why we can use the result’s index to look up a column directly in the vector.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing lesson135.cpp and the expected result.](screen.svg)

```text
Column 3
division by zero
```

**Sammy.** There’s the three. Start at the first character and count across with me. One, two, slash. Now we can show the person who typed the line exactly where to look without asking them to draw a tree.

## 2:33–3:40 · Try the change

**Sara.** If I put two spaces before the slash, will it still be node four?

*On @image1 change the example. Change `"12/(3-3)"` to `"12  /(3-3)"`. Put exactly two ordinary spaces before the slash. Count from 1 and include both spaces. Save, compile and run again.*

![Practice mock-up. The column changes while the postfix position stays the same.](practice.svg)

```plaintext
Column 5
division by zero
```

**Sammy.** The two spaces move the slash two places to the right. They don’t add any numbers or operators. The node stays in the same position in the list. Look at the first line of output to see which part of the report changed.

**Sammy.** Try putting a space after the slash instead. Before you run it, tell me whether that could change the position of the slash itself.

## Files for the demonstration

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

[Practise the example](lesson.md) · [Previous script](../134/script.md) · [C++ lesson index](../index.md) · [Compare the three languages](../tree-evaluation.md) · [Next script](../136/script.md)
