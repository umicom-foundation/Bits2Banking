<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/074/lesson.md

PURPOSE:
  Teach the C++ exercise “Queue only the lines that need attention”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 074 · Queue only the lines that need attention

[Video script](script.md) · [lesson74.cpp](lesson74.cpp) · [brackets.hpp](../069/brackets.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**The first error in this list says line two. Did we accidentally skip the first line?**

The checker supplies a column within a line. The caller knows the line number. Combine both pieces before storing a problem in the queue.

## 1. Keep a line number with its error

Draw four numbered lines. Write `()`, `x]`, `[]` and `f(x` in that order. Next to each one, write OK or its error. Copy only the lines with errors into a second column, keeping the original numbers.

![The first queued problem is from line 2. Looking at it leaves two problems waiting.](trace.svg)

**There are two entries in that second column. Can’t I call them one and two?**

You can number the messages that way, but it won’t tell you where to edit the original file. The first message points to line two. The second belongs to line four. Keep the source location with each message.

## 2. Save the line and result as one problem

Open the [C++ practice folder and setup](../index.md) in your editor and terminal. Use C++17. Save with the `.cpp` extension.

Use [brackets.hpp](../069/brackets.hpp) from [lesson 69](../069/lesson.md). Keep it beside [lesson74.cpp](lesson74.cpp) in your practice folder. If you skipped lesson 69, open the helper link and save that file before continuing.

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
    const std::vector<std::string> lines{"()", "x]", "[]", "f(x"};
    std::queue<Problem> waiting;
    for (std::size_t i = 0; i < lines.size(); ++i) {
        auto result = brackets::check(lines[i]);
        if (result.column != 0) waiting.push({i + 1, result});
    }
    std::cout << "Waiting " << waiting.size() << '\n';
    if (!waiting.empty()) {
        const auto& first = waiting.front();
        std::cout << "First " << first.line << " "
                  << first.error.message << '\n';
    }
    return 0;
}
```

**Read this line again**

```cpp
if (result.column != 0) waiting.push({i + 1, result});
```

`Problem` contains a line number and a complete `Result`. The first `if` discards successful results. The second protects the call to `front()`.

**Why do we save i plus one at the time we push?**

The index still identifies the original line. Once we’ve left the loop we won’t be able to recover it from the queue size. The `Problem` structure keeps the line number and the result together. Here the reference to the front stays valid because we leave the item in place.

## 3. Compile and run

Enter `Get-ChildItem` in PowerShell or `ls` in Bash. You should see `brackets.hpp` and `lesson74.cpp`.

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson74.cpp -o lesson74.exe
.\lesson74.exe
```

**Bash on Ubuntu**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson74.cpp -o lesson74
./lesson74
```

![Editor and PowerShell mock-up for lesson74.cpp showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
Waiting 2
First 2 unexpected ]
```

The output says two problems are waiting. We inspect the first one and see the unexpected closing square bracket on line 2. Looking at the first item doesn’t remove it, so we can show the same message again.

## 5. Try a change

**What happens to the second error if I fix the first one?**

1. Change the second string from `x]` to `x[]`. Keep the last string as `f(x`.
2. Cross out the problem on line 2. What is the source line of the oldest problem that remains?
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![The remaining error keeps its original line number.](practice.svg)

**Expected output after the change**

```plaintext
Waiting 1
First 4 unclosed (
```

**Check your answer.** One problem remains. It’s first in the queue now, but it still says line 4. You could open the original file at that line without having to work out which earlier lines were correct.

**One more check.** Try closing the parenthesis in `f(x` as well. Expect `Waiting 0` with no First line. Check the queue for an item before trying to inspect it.

If the compiler cannot find `brackets.hpp`, check for a second extension such as `.txt` and keep the header next to the source.

[Previous lesson](../073/lesson.md) · [C++ lessons](../index.md) · [Compare the algorithms](../bracket-checker.md) · [Next lesson](../075/lesson.md)
