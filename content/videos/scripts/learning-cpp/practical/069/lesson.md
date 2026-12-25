<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/069/lesson.md

PURPOSE:
  Teach the C++ exercise “Report the first bracket error”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 069 · Report the first bracket error

[Video script](script.md) · [lesson69.cpp](lesson69.cpp) · [brackets.hpp](brackets.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**If the error involves two different brackets, which one should the editor point to?**

The shared checker returns a position and a message. A closing mark without a partner is unexpected. A wrong partner causes a mismatch. An opening still waiting at the end is unclosed. We will reuse this checker in later programs. It checks one line at a time.

## 1. Decide where to point

Use `([)]`. Write the opening at column 1 on the stack, then the opening at 2. At column 3 compare the character with the closing mark for the top item. Circle the first character that breaks the rule.

![The checker detects the first mismatch in column 3 and leaves the final bracket unread.](trace.svg)

**What if I type more brackets after the mistake? Could they correct it?**

The third character has already closed the wrong kind of group. Adding to the end won’t change that. We’ll return one result for this line so the person editing it can correct the first fault before looking for another.

## 2. Separate checking from display

Open the [C++ practice folder and setup](../index.md) in your editor and terminal. Use C++17. Use `.cpp` for the program and `.hpp` for the header.

Save the shared checker as [brackets.hpp](brackets.hpp) first. Save the short program as [lesson69.cpp](lesson69.cpp) beside it. Both listings follow below.

**brackets.hpp** · Shared checker

```cpp
#ifndef BTB_BRACKETS_HPP
#define BTB_BRACKETS_HPP

#include <cstddef>
#include <stack>
#include <string>

namespace brackets {
struct Opening {
    char symbol;
    std::size_t column;
};

struct Result {
    std::size_t column;
    std::string message;
};

// A fresh stack keeps unfinished groups on one line out of the next.
inline Result check(const std::string& text) {
    const std::string open = "([{";
    const std::string close = ")]}";
    std::stack<Opening> pending;
    for (std::size_t i = 0; i < text.size(); ++i) {
        char ch = text[i];
        if (open.find(ch) != std::string::npos) {
            pending.push({ch, i + 1});
        } else if (close.find(ch) != std::string::npos) {
            if (pending.empty()) {
                return {i + 1, std::string("unexpected ") + ch};
            }
            char matching = close[open.find(pending.top().symbol)];
            if (ch != matching) {
                return {i + 1, std::string("expected ") + matching
                               + " got " + ch};
            }
            pending.pop();
        }
    }
    if (!pending.empty()) {
        auto last = pending.top();
        return {last.column, std::string("unclosed ") + last.symbol};
    }
    // Real columns start at one, leaving zero for success.
    return {0, "OK"};
}
}

#endif
```

**lesson69.cpp** · Program to run

```cpp
#include <iostream>
#include "brackets.hpp"

int main() {
    auto result = brackets::check("([)]");
    if (result.column != 0) {
        std::cout << "Column " << result.column << " ";
    }
    std::cout << result.message << '\n';
    return 0;
}
```

### Follow the first fault

1. Find the loop in the shared checker. After two characters the stack holds an opening parenthesis and an opening square bracket.
2. The third character is `)`. Look at the opening on top. Its partner would be `]`.
3. The checker returns column 3 and the message. Find the call in the short program and follow the result to the output statement.

**Read this line again**

```cpp
auto result = brackets::check("([)]");
```

Start at `brackets::check`. The double colon locates `check` inside the `brackets` namespace. Look in the header for the three early error results and the final successful result.

**How do two strings tell us which character should come next?**

Look inside `brackets.hpp`. Each opener in `open` has its partner at the same index in `close`. We only push recognised openings, so we can use the index of the saved symbol to select its partner. The result carries the column and message together.

## 3. Compile and run

Enter `Get-ChildItem` in PowerShell or `ls` in Bash. You should see `brackets.hpp` and `lesson69.cpp`.

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson69.cpp -o lesson69.exe
.\lesson69.exe
```

**Bash on Ubuntu**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson69.cpp -o lesson69
./lesson69
```

![Editor and PowerShell mock-up for lesson69.cpp showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
Column 3 expected ] got )
```

The result has two fields. Column 3 tells you where to look. The message tells you that a closing square bracket was expected and a closing parenthesis arrived. Column zero is reserved for a line with no bracket fault.

## 5. Try a change

**Can we get a closing bracket error even when the earlier pair matches?**

1. In the short program replace `([)]` with `f(x))`. Leave the shared checker unchanged.
2. Stop before the fifth character. What is on the stack at that point?
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![The first pair is complete before the extra closing mark arrives.](practice.svg)

**Expected output after the change**

```plaintext
Column 5 unexpected )
```

**Check your answer.** The stack is empty. The last parenthesis has no opening partner, so the message changes to unexpected and the column is 5. That’s a different repair from changing one kind of closing mark to another.

**One more check.** Try `f(x` next. Expect `Column 2 unclosed (`. The checker remembers the latest unmatched opening. It examines plain expressions and treats every bracket literally, even inside quotation marks.

If the compiler cannot find `brackets.hpp`, check for a second extension such as `.txt` and keep the header next to the source.

[Previous lesson](../068/lesson.md) · [C++ lessons](../index.md) · [Compare the algorithms](../bracket-checker.md) · [Next lesson](../070/lesson.md)
