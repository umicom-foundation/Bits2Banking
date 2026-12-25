<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/069/script.md

PURPOSE:
  Demonstrate the C++ exercise “Report the first bracket error”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 069 · Report the first bracket error

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:52 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson69.cpp](lesson69.cpp) · [brackets.hpp](brackets.hpp). Put the shared checker beside the main program. Open the unedited example in the editor and keep the result covered.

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

## 0:00–0:31 · Decide where to point

*At the Umicom office workstation, Sara points to @image1. Which position belongs in the diagnostic?*

**Sara.** If the error involves two different brackets, which one should the editor point to?

**Sammy.** Let’s look at the moment we can first tell something is wrong. When we read a mismatched closing bracket, we can point straight at it. If the text ends with a group still open, there’s no closing character to point to. We’ll point back to the opening instead.

## 0:31–1:22 · Follow the example

*Show the illustration on @image1. Use `([)]`. Write the opening at column 1 on the stack, then the opening at 2. At column 3 compare the character with the closing mark for the top item. Circle the first character that breaks the rule.*

![The checker detects the first mismatch in column 3 and leaves the final bracket unread.](trace.svg)

**Sara.** What if I type more brackets after the mistake? Could they correct it?

**Sammy.** The third character has already closed the wrong kind of group. Adding to the end won’t change that. We’ll return one result for this line so the person editing it can correct the first fault before looking for another.

## 1:22–2:44 · Separate checking from display

**Sara.** How do two strings tell us which character should come next?

**Sammy.** Look inside `brackets.hpp`. Each opener in `open` has its partner at the same index in `close`. We only push recognised openings, so we can use the index of the saved symbol to select its partner. The result carries the column and message together.

*Switch @image1 to the editor. Zoom to the line below. Start at `brackets::check`. The double colon locates `check` inside the `brackets` namespace. Look in the header for the three early error results and the final successful result. Run the program and pause on the result.*

```cpp
auto result = brackets::check("([)]");
```

![Editor and PowerShell mock-up for lesson69.cpp showing the initial result.](screen.svg)

```text
Column 3 expected ] got )
```

**Sammy.** The result has two fields. Column 3 tells you where to look. The message tells you that a closing square bracket was expected and a closing parenthesis arrived. Column zero is reserved for a line with no bracket fault.

## 2:44–3:52 · Try the change

**Sara.** Can we get a closing bracket error even when the earlier pair matches?

**Sammy.** Type f followed by x in parentheses. Now add a second closing parenthesis. Trace the first pair and tell me what’s left on the stack before we reach the last character.

*Pause for a prediction. In the short program replace `([)]` with `f(x))`. Leave the shared checker unchanged. Save, recompile and rerun the program.*

![The first pair is complete before the extra closing mark arrives.](practice.svg)

**Sammy.** It’s empty. The last parenthesis has no opening partner, so the message changes to unexpected and the column is 5. That’s a different repair from changing one kind of closing mark to another.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../068/script.md) · [Recording guide](../index.md) · [Next script](../070/script.md)
