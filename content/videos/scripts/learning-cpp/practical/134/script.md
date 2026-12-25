<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/134/script.md

PURPOSE:
  Present the C++ demonstration. Keep the first error in a branch.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 134 · Keep the first error in a branch

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson134.cpp](lesson134.cpp) · [expression_tree.hpp](../113/expression_tree.hpp) · [operation.hpp](../130/operation.hpp) · [calculate.hpp](../133/calculate.hpp). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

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

## 0:00–0:34 · Check the left branch first

*Islam turns to Sammy. Show @image1 full screen. Leave time to read the first expression.*

**Islam.** Sammy, I can see two problems in that expression. How many messages should I expect?

**Sammy.** Let’s count them together. There’s a division by zero over here and a product that’s too big on the other side. I’m going to point to the first line of the function that asks for an answer from a child. Watch where it goes next.

## 0:34–1:23 · Keep the failing node as you return

*Zoom in on @image1. Number the tokens in `8 0 / 100 100 * +` from 0. Circle the slash at 2, the star at 5 and the plus at 6. Follow the left branch. Mark the first operation that fails. Find the return immediately after the call for the left child. Draw the path back to the root. Keep the original failing index with the message.*

![Node 2 fails first. Node 6 returns the same error. The multiplication is skipped.](trace.svg)

**Islam.** I can see a multiplication that’s too large. Why didn’t I get a message about that as well?

**Sammy.** Let’s put a finger on the call for the left child. It’s just returned a problem. The next line sends that result straight back. We haven’t even made the call on the right yet. If we want a list of all the problems, we’d have to visit both sides and save both reports.

## 1:23–2:33 · Read the C++ program

*Switch @image1 to the editor. Highlight this line in `lesson134.cpp`.*

```cpp
std::cout << "Node " << result.index << " " << result.problem << '\n';
```

**Islam.** What keeps the original index when C++ returns a failed branch?

**Sammy.** Find the line that returns left if its check fails. We return the entire result, including the index and the message. If we built a fresh result using the parent’s index we’d end up pointing at the plus instead of the slash.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing lesson134.cpp and the expected result.](screen.svg)

```text
Root 6
Node 2 division by zero
```

**Sammy.** Read the two numbers on the screen. Six is the position we started from. Two is the position of the slash. If I gave you only the first number you’d be looking at a plus and wondering why division had failed.

## 2:33–3:40 · Try the change

**Islam.** If I fix the division, have I fixed the expression?

*On @image1 change the example. Replace the zero after 8 with 2 in `"8 0 / 100 100 * +"`. Leave both hundreds unchanged. Predict the next failing index. Save, compile and run again.*

![Practice mock-up. Correcting the left branch lets us examine the right branch.](practice.svg)

```plaintext
Root 6
Node 5 out of range
```

**Sammy.** Eight divided by two succeeds. Now we get to the right branch for the first time. One hundred times one hundred is outside our limit. The report has moved to node five. That problem was there before we corrected the divisor.

**Sammy.** Change one of the hundreds to ninety nine and keep the divisor at two. You should finally get an answer for the whole expression.

## Files for the demonstration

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

[Practise the example](lesson.md) · [Previous script](../133/script.md) · [C++ lesson index](../index.md) · [Compare the three languages](../tree-evaluation.md) · [Next script](../135/script.md)
