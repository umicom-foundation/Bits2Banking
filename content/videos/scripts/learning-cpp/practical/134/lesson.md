<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/134/lesson.md

PURPOSE:
  Guide learners through the C++ example. Keep the first error in a branch.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 134 · Keep the first error in a branch

[Video script](script.md) · [lesson134.cpp](lesson134.cpp) · [expression_tree.hpp](../113/expression_tree.hpp) · [operation.hpp](../130/operation.hpp) · [calculate.hpp](../133/calculate.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**If both branches have a problem, which one will we see first?**

Draw `(8/0) + (100*100)`. There are two independent problems. Our function visits the left branch first. As soon as a child reports a problem, its parent passes that result back unchanged.

## 1. Keep the failing node as you return

1. Number the tokens in `8 0 / 100 100 * +` from 0. Circle the slash at 2, the star at 5 and the plus at 6.
2. Follow the left branch. Mark the first operation that fails. Find the return immediately after the call for the left child.
3. Draw the path back to the root. Keep the original failing index with the message.

![Node 2 fails first. Node 6 returns the same error. The multiplication is skipped.](trace.svg)

**I can see a multiplication that’s too large. Why didn’t I get a message about that as well?**

Let’s put a finger on the call for the left child. It’s just returned a problem. The next line sends that result straight back. We haven’t even made the call on the right yet. If we want a list of all the problems, we’d have to visit both sides and save both reports.

## 2. Prepare the C++ example

Use the [C++ setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Select C++17 and save the main file with the extension `.cpp`.

Save [expression_tree.hpp](../113/expression_tree.hpp), [operation.hpp](../130/operation.hpp) and [calculate.hpp](../133/calculate.hpp) in that folder. Keep these files side by side. Create `lesson134.cpp` in the practice folder. Type the example or open [lesson134.cpp](lesson134.cpp).

**lesson134.cpp**

```cpp
#include <iostream>
#include "calculate.hpp"

int main() {
    auto nodes = expression::build("8 0 / 100 100 * +");
    int root = static_cast<int>(nodes.size()) - 1;
    std::cout << "Root " << root << '\n';
    auto result = arithmetic::calculate(nodes, root);
    if (result.ok()) {
        std::cout << "Value " << result.value << '\n';
    } else {
        std::cout << "Node " << result.index << " " << result.problem << '\n';
    }
    return 0;
}
```

**Read this line again**

```cpp
std::cout << "Node " << result.index << " " << result.problem << '\n';
```

**What keeps the original index when C++ returns a failed branch?**

Find the line that returns left if its check fails. We return the entire result, including the index and the message. If we built a fresh result using the parent’s index we’d end up pointing at the plus instead of the slash.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson134.cpp -o lesson134.exe
.\lesson134.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson134.cpp -o lesson134
./lesson134
```

![Editor and PowerShell mock-up showing lesson134.cpp and the expected result.](screen.svg)

## 4. Read the result

```text
Root 6
Node 2 division by zero
```

`Root 6` identifies the whole expression. The second line points to node 2, where the division failed. The program doesn’t blame the plus at the top.

## 5. Try a change

**If I fix the division, have I fixed the expression?**

1. Replace the zero after 8 with 2 in `"8 0 / 100 100 * +"`.
2. Leave both hundreds unchanged. Predict the next failing index.
3. Save the file, compile again and repeat the run command.

![Practice mock-up. Correcting the left branch lets us examine the right branch.](practice.svg)

**Expected output after the change**

```plaintext
Root 6
Node 5 out of range
```

Eight divided by two succeeds. Now we get to the right branch for the first time. One hundred times one hundred is outside our limit. The report has moved to node five. That problem was there before we corrected the divisor.

**One more check.** With the divisor still 2, change the second 100 to 99. Expect `Root 6` and `Value 9904`. Both branches now supply a value.

## If you get a different result

If the message names node 6, look for a newly constructed result in the error path. Pass the child’s result back unchanged.

If a local header cannot be found, check that its name matches the include line and that it is beside `lesson134.cpp`.

[Previous lesson](../133/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../tree-evaluation.md) · [Next lesson](../135/lesson.md)
