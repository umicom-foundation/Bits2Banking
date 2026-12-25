<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/100/lesson.md

PURPOSE:
  Teach the C++ exercise “Find the unmatched parenthesis”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 100 · Find the unmatched parenthesis

[Video script](script.md) · [lesson100.cpp](lesson100.cpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Which opening parenthesis is still waiting in `2*((3+5)`?**

Counting the openings and closings tells us there is a mismatch. Storing the column of each opening tells us where to look. This check looks at parentheses alone. It won’t catch a missing operator.

## 1. Store the column of every opening parenthesis

1. Write the column numbers above `2*((3+5)`. Save 3 and then 4 as the opening positions.
2. At column 8, remove the most recent position. The closing parenthesis pairs with the opening in column 4.
3. Read the remaining position. The opening in column 3 has no partner.

![The closing parenthesis in column eight pairs with column four. Column three is still open.](trace.svg)

**The two openings sit side by side. How do we know which one the closing mark belongs to?**

Start from the inside. The most recent opening is the one just before the three. Close that group first. Then look one position further left. The earlier opening is still waiting. We saved the position as soon as we saw it, so we can point back to it.

## 2. Prepare the C++ example

Follow the [C++ setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use C++17. Save the file with the exact extension `.cpp`.

Create `lesson100.cpp` in the practice folder. Type the example below or save [lesson100.cpp](lesson100.cpp) and open it in your editor.

**lesson100.cpp**

```cpp
#include <iostream>
#include <stack>
#include <string>

int main() {
    std::string text = "2*((3+5)";
    std::stack<std::size_t> openings;
    for (std::size_t i = 0; i < text.size(); ++i) {
        if (text[i] == '(') openings.push(i + 1);
        if (text[i] == ')') {
            if (openings.empty()) {
                std::cout << "Extra close at " << i + 1 << '\n';
                return 0;
            }
            openings.pop();
        }
    }
    if (openings.empty()) std::cout << "Matched\n";
    else std::cout << "Open at " << openings.top() << '\n';
    return 0;
}
```

**Read this line again**

```cpp
if (text[i] == '(') openings.push(i + 1);
```

**Why save a position instead of saving the opening character?**

Every opening has the same character. If we saved only that, we’d know something was left over but we couldn’t tell you where. The position carries the detail we need. We store the column starting at one so it’s ready to print.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson100.cpp -o lesson100.exe
.\lesson100.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson100.cpp -o lesson100
./lesson100
```

![Editor and PowerShell mock-up showing lesson100.cpp and the first result.](screen.svg)

## 4. Read the result

```text
Open at 3
```

The message `Open at 3` identifies the opening that still needs a partner. Notice that the three being reported is a column number. The digit three inside the expression is actually in column five.

## 5. Try a change

**Where should I put a second closing parenthesis?**

1. Append a closing parenthesis inside the quotes. Use `2*((3+5))`.
2. Which opening does the new final character match?
3. Save, compile again and run the program.

![The second closing parenthesis pairs with column 3.](practice.svg)

**Expected output after the change**

```plaintext
Matched
```

For this expression both groups can end after the five. Add one closing character at the end and follow the two removals. Four comes off first, then three. An empty stack at the end confirms that every opening has a partner.

**One more check.** Try `2*(3+5))`. After the first pair closes, one more closing mark appears. Expect `Extra close at 8`.

[Previous lesson](../099/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../infix-expressions.md) · [Next lesson](../101/lesson.md)
