<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/136/script.md

PURPOSE:
  Present the C++ demonstration. Calculate the nodes in list order.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 136 · Calculate the nodes in list order

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson136.cpp](lesson136.cpp) · [expression_tree.hpp](../113/expression_tree.hpp) · [operation.hpp](../130/operation.hpp). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson136.cpp -o lesson136.exe
.\lesson136.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson136.cpp -o lesson136
./lesson136
```

## 0:00–0:34 · Both children already have answers

*Adam turns to Sammy. Show @image1 full screen. Leave time to read the first expression.*

**Adam.** Sammy, do we have to keep going up and down the drawing if the computer has already saved all those rows?

**Sammy.** Let’s try going straight down the list. I’ll leave a space beside each row for an answer. When we get to the first sign, I want you to check whether the two values we need are already on the page.

## 0:34–1:23 · Store one answer per node

*Zoom in on @image1. Draw two columns. Copy the five tokens `1 2 3 * +` down the first. Number the rows from 0. Write each leaf’s integer in the second column. At row 3 multiply the answers from rows 1 and 2. At row 4 use rows 0 and 3. Write the sum and check it against the result of the recursive walk.*

![Row 3 reads rows 1 and 2. Row 4 reads rows 0 and 3.](trace.svg)

**Adam.** If we have a list already, why do we need the links at all?

**Sammy.** Look at the last row. If I took the two answers just above it I’d be adding three and six. That would give me nine. The plus actually points to rows zero and three. Those links tell us which of the answers we’ve kept to use next.

## 1:23–2:33 · Read the C++ program

*Switch @image1 to the editor. Highlight this line in `lesson136.cpp`.*

```cpp
values.push_back(answer.value);
```

**Adam.** Why aren’t the answers written into the nodes in C++?

**Sammy.** We want the tree to keep the original text and links. A separate vector lets us look up the value of any earlier row while we’re calculating. Afterwards we can still walk the original expression to show exactly how it was written.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing lesson136.cpp and the expected result.](screen.svg)

```text
0 -> 1
1 -> 2
2 -> 3
3 -> 6
4 -> 7
```

**Sammy.** Start at zero and follow the rows down. There’s the six we need for the product. The last row combines that with the one at the very top. We’ve got seven again and we didn’t have to make a recursive call.

## 2:33–3:40 · Try the change

**Adam.** If the plus comes before the star, does the number on every row change?

*On @image1 change the example. Set the builder input to `"1 2 + 3 *"`. Copy the five rows. Mark which ones contain a sign before filling in the values. Save, compile and run again.*

![Practice mock-up. Index 2 now stores a sum. The final row stores a product.](practice.svg)

```plaintext
0 -> 1
1 -> 2
2 -> 3
3 -> 3
4 -> 9
```

**Sammy.** Look at the third row, the one with index two. It used to hold the number three. It now holds the answer to one plus two. The number happens to be three again. Compare what each row means as well as the number it shows.

**Sammy.** Try the division by zero in the exercise. Look for the last row with a value. Would you have anything useful to put in the next row?

## Files for the demonstration

**lesson136.cpp**

```cpp
#include <iostream>
#include <vector>
#include "expression_tree.hpp"
#include "operation.hpp"

int main() {
    auto nodes = expression::build("1 2 3 * +");
    std::vector<long long> values;
    for (const auto& node : nodes) {
        if (node.left == -1) {
            values.push_back(std::stoi(node.text));
        } else {
            auto answer = arithmetic::apply(node.text, values.at(node.left),
                                             values.at(node.right));
            if (!answer.ok()) {
                std::cout << answer.problem << '\n';
                return 0;
            }
            values.push_back(answer.value);
        }
        std::cout << values.size() - 1 << " -> " << values.back() << '\n';
    }
    return 0;
}
```

[Practise the example](lesson.md) · [Previous script](../135/script.md) · [C++ lesson index](../index.md) · [Compare the three languages](../tree-evaluation.md) · [Next script](../137/script.md)
