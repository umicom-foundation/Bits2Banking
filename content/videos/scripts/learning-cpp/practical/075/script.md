<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/075/script.md

PURPOSE:
  Demonstrate the C++ exercise “Show the next two diagnostics”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 075 · Show the next two diagnostics

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:52 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson75.cpp](lesson75.cpp) · [brackets.hpp](../069/brackets.hpp). Put the shared checker beside the main program. Open the unedited example in the editor and keep the result covered.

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

## 0:00–0:31 · Stop displaying after two messages

*At the Umicom office workstation, Sara points to @image1. The limit counts messages, not input lines.*

**Sara.** Suppose the editor has room for two messages. What happens to the third one?

**Sammy.** Let’s keep the display limit separate from the amount we check. We’ll check every input line, add each problem to the queue and then decide how many messages to take off it for this display.

## 0:31–1:22 · Follow the example

*Show the illustration on @image1. Mark the problems in `x]`, `[]`, `f(x` and `}`. Write the numbers 1, 3 and 4 in a row. Set the display limit to 2. Cross out one number each time you print a message. Stop after two.*

![Display problems from lines 1 and 3. The problem on line 4 waits in the queue.](trace.svg)

**Sara.** Why is the second message from line three?

**Sammy.** Line two passed the check. The number of messages we’ve shown tells us how much room we’ve used. The number stored in each message tells us which line to edit. Keep those two numbers separate.

## 1:22–2:44 · Bound the display loop

**Sara.** If the limit is bigger than the queue, what protects the next call to front?

**Sammy.** Both conditions on the while line have to be true. Even if we have room for more text, an empty queue stops the loop. Inside it we copy the next problem before popping it, so we can safely print the copy afterwards.

*Switch @image1 to the editor. Zoom to the line below. Follow the count `shown` from 0 to 2. `&&` requires room for another message and a nonempty queue. The code checks both before copying the next problem. Run the program and pause on the result.*

```cpp
while (shown < limit && !waiting.empty()) {
```

![Editor and PowerShell mock-up for lesson75.cpp showing the initial result.](screen.svg)

```text
1 unexpected ]
3 unclosed (
Remaining 1
```

**Sammy.** The loop removes line 1 and then line 3. Now we’ve displayed two messages, so the loop stops. Line 4 is still waiting. In this short example the queue lives until the program ends. There’s no saved state between runs.

## 2:44–3:52 · Try the change

**Sara.** If I set the limit to zero, will the program still check all four lines?

**Sammy.** Look at the order of the two loops. The first loop has already collected every problem before the display limit comes into play. Follow the second loop with both the limit and shown set to zero.

*Pause for a prediction. Set `limit` to `0`. Keep all four input lines. Save, recompile and rerun the program.*

![With a limit of zero the loop removes nothing.](practice.svg)

**Sammy.** Zero is already the limit, so that loop doesn’t remove a single message. Remaining is three. Now try a limit of five. The queue will run out of items before we reach the limit.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../074/script.md) · [Recording guide](../index.md) · [Next script](../076/script.md)
