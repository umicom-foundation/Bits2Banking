<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/075/lesson.md

PURPOSE:
  Teach the C++ exercise “Show the next two diagnostics”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 075 · Show the next two diagnostics

[Video script](script.md) · [lesson75.cpp](lesson75.cpp) · [brackets.hpp](../069/brackets.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Suppose the editor has room for two messages. What happens to the third one?**

The collection loop finds problems. A second loop decides how many to show. These loops use different stopping conditions. A diagnostic is a message identifying a problem.

## 1. Stop displaying after two messages

Mark the problems in `x]`, `[]`, `f(x` and `}`. Write the numbers 1, 3 and 4 in a row. Set the display limit to 2. Cross out one number each time you print a message. Stop after two.

![Display problems from lines 1 and 3. The problem on line 4 waits in the queue.](trace.svg)

**Why is the second message from line three?**

Line two passed the check. The number of messages we’ve shown tells us how much room we’ve used. The number stored in each message tells us which line to edit. Keep those two numbers separate.

## 2. Bound the display loop

Open the [C++ practice folder and setup](../index.md) in your editor and terminal. Use C++17. Save with the `.cpp` extension.

Use [brackets.hpp](../069/brackets.hpp) from [lesson 69](../069/lesson.md). Keep it beside [lesson75.cpp](lesson75.cpp) in your practice folder. If you skipped lesson 69, open the helper link and save that file before continuing.

```cpp
#include <iostream>
#include <queue>
#include <string>
#include <vector>
#include "brackets.hpp"

struct Problem {
    std::size_t line;
    brackets::Result error;
};

int main() {
    const std::vector<std::string> lines{"x]", "[]", "f(x", "}"};
    std::queue<Problem> waiting;
    for (std::size_t i = 0; i < lines.size(); ++i) {
        auto result = brackets::check(lines[i]);
        if (result.column != 0) waiting.push({i + 1, result});
    }
    std::size_t limit = 2;
    std::size_t shown = 0;
    while (shown < limit && !waiting.empty()) {
        auto item = waiting.front();
        waiting.pop();
        std::cout << item.line << " " << item.error.message << '\n';
        ++shown;
    }
    std::cout << "Remaining " << waiting.size() << '\n';
    return 0;
}
```

**Read this line again**

```cpp
while (shown < limit && !waiting.empty()) {
```

Follow the count `shown` from 0 to 2. `&&` requires room for another message and a nonempty queue. The code checks both before copying the next problem.

**If the limit is bigger than the queue, what protects the next call to front?**

Both conditions on the while line have to be true. Even if we have room for more text, an empty queue stops the loop. Inside it we copy the next problem before popping it, so we can safely print the copy afterwards.

## 3. Compile and run

Enter `Get-ChildItem` in PowerShell or `ls` in Bash. You should see `brackets.hpp` and `lesson75.cpp`.

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson75.cpp -o lesson75.exe
.\lesson75.exe
```

**Bash on Ubuntu**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson75.cpp -o lesson75
./lesson75
```

![Editor and PowerShell mock-up for lesson75.cpp showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
1 unexpected ]
3 unclosed (
Remaining 1
```

The loop removes line 1 and then line 3. Now we’ve displayed two messages, so the loop stops. Line 4 is still waiting. In this short example the queue lives until the program ends. There’s no saved state between runs.

## 5. Try a change

**If I set the limit to zero, will the program still check all four lines?**

1. Set `limit` to `0`. Keep all four input lines.
2. Compare `shown` and `limit` before the loop begins. Does the check allow even one removal?
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![With a limit of zero the loop removes nothing.](practice.svg)

**Expected output after the change**

```plaintext
Remaining 3
```

**Check your answer.** Zero is already the limit, so that loop doesn’t remove a single message. Remaining is three. Now try a limit of five. The queue will run out of items before we reach the limit.

**One more check.** With a limit of `5` the last message should refer to line 4 and the last line should read `Remaining 0`. Check both conditions before removing an item.

If the compiler cannot find `brackets.hpp`, check for a second extension such as `.txt` and keep the header next to the source.

[Previous lesson](../074/lesson.md) · [C++ lessons](../index.md) · [Compare the algorithms](../bracket-checker.md) · [Next lesson](../076/lesson.md)
