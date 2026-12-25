<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/112/lesson.md

PURPOSE:
  Teach the C++ exercise “Count unfinished trees”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 112 · Count unfinished trees

[Video script](script.md) · [lesson112.cpp](lesson112.cpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How many separate trees are waiting after `1 2 3 *`?**

A number starts a new tree. A binary operator joins two existing trees under a new root. We can count how many trees are still separate before writing code to store them. Use only numbers, `+` and `*` with a single space between items for this exercise.

## 1. How many separate roots are waiting?

1. Write the tokens `1 2 3 * +`. Start the count at 0. Add one for each number.
2. At the star, check there are at least two trees. Take two away and put one combined tree back. The count falls from 3 to 2.
3. The plus joins the remaining two trees. One complete tree should remain.

![The count rises to three as the numbers arrive. Each operator brings the count down by one.](trace.svg)

**Why does the count go down when we’ve just added a node?**

Draw a circle around the two and another around the three. Now put a star above them and draw one large circle around all three nodes. You’ve added a node, but the two separate trees have become one. We’re counting the large circles.

## 2. Prepare the C++ example

Follow the [C++ setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use C++17. Save the file with the exact extension `.cpp`.

Create `lesson112.cpp` in the practice folder. Type the example below or save [lesson112.cpp](lesson112.cpp) and open it in your editor.

**lesson112.cpp**

```cpp
#include <iostream>
#include <string>
#include <sstream>

int main() {
    std::istringstream input("1 2 3 * +");
    std::string word;
    int count = 0;
    while (input >> word) {
        if (word == "+" || word == "*") {
            if (count < 2) {
                std::cout << "Need two trees\n";
                return 0;
            }
            --count;
        } else {
            ++count;
        }
        std::cout << word << " -> " << count << '\n';
    }
    std::cout << (count == 1 ? "Ready" : "Need one tree") << '\n';
    return 0;
}
```

**Read this line again**

```cpp
--count;
```

**Why use just one decrement for a sign that needs two operands?**

Start with the count three. Taking two roots away brings it to one. Saving the new root brings it back to two. The single decrement records that overall change. We still check for two available roots before making it.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson112.cpp -o lesson112.exe
.\lesson112.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson112.cpp -o lesson112
./lesson112
```

![Editor and PowerShell mock-up showing lesson112.cpp and the first result.](screen.svg)

## 4. Read the result

```text
1 -> 1
2 -> 2
3 -> 3
* -> 2
+ -> 1
Ready
```

The count climbs to three and then falls to two and one. `Ready` means these operations can form a single tree. The program hasn’t built that tree or checked the spelling of a number yet.

## 5. Try a change

**What happens if we stop after the multiplication?**

1. Remove the final plus and its preceding space from `1 2 3 * +`.
2. How many separate trees are waiting after multiplication?
3. Save, compile again and run the program.

![Two trees remain. One more operation would join them.](practice.svg)

**Expected output after the change**

```plaintext
1 -> 1
2 -> 2
3 -> 3
* -> 2
Need one tree
```

We’ve still got the number one sitting by itself and a product containing two and three. Both are valid trees. What’s missing is an operation to join them. That’s why the final message asks for one tree.

**One more check.** Try `1 +`. There is only one tree when the plus arrives. Expect `Need two trees`. The program must stop before it tries to combine anything.

[Previous lesson](../111/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../expression-trees.md) · [Next lesson](../113/lesson.md)
