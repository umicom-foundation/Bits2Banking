<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/067/script.md

PURPOSE:
  Demonstrate the C++ exercise “Check pairs in the right order”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 067 · Check pairs in the right order

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:37 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson67.cpp](lesson67.cpp). Open the unedited example in the editor and keep the result covered.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson67.cpp -o lesson67.exe
.\lesson67.exe
```

**Bash on Ubuntu**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson67.cpp -o lesson67
./lesson67
```

## 0:00–0:30 · Compare before you remove

*At the Umicom office workstation, Islam points to @image1. For ([)] compare column 3 with the symbol on top.*

**Islam.** Could we use the stack to catch the crossed brackets that fooled the counter?

**Sammy.** Yes. We’ve already saved what we need to see next. Now we’ll read the actual closing character and compare it with the one on top. If they differ we’ll show both characters while we still have them.

## 0:30–1:19 · Follow the example

*Show the illustration on @image1. Trace `([)]` to column 2. The stack holds a closing parenthesis with a closing square bracket above it. Read column 3. Compare its parenthesis with the square bracket on top. Stop before removing anything.*

![The top requires a closing square bracket. The closing parenthesis at column 3 conflicts with it.](trace.svg)

**Islam.** But there is a closing parenthesis lower down. Why can’t I use that one?

**Sammy.** That would close the outside group while the inside group was still open. We’d be allowing the brackets to cross. The only legal match at this point is the one on top. That’s the part a single counter couldn’t tell us.

## 1:19–2:33 · Check the next required symbol

**Islam.** Can we compare with top before asking whether the stack is empty?

**Sammy.** We have to check for an item first. Try starting with a closing bracket. There’s nothing for `top` to read. The empty check handles that situation and returns. Only after it succeeds do we compare the expected character with the one we found.

*Switch @image1 to the editor. Zoom to the line below. Trace the `else if` chain with `ch` equal to `)`. Skip the three opening cases. Check that the stack has an item and compare its top with `ch`. Run the program and pause on the result.*

```cpp
if (needed.top() != ch) {
```

![Editor and PowerShell mock-up for lesson67.cpp showing the initial result.](screen.svg)

```text
Expected ] got )
```

**Sammy.** The message names the expected square bracket first and the actual parenthesis second. That order matters when you’re correcting a line. Look back at the third character and check the message against it.

## 2:33–3:37 · Try the change

**Islam.** Can we use exactly the same program on the correctly nested expression?

**Sammy.** Change the two closing marks so the square bracket comes first. Stop at each closing mark. Compare it with the top, take off one match and check what remains.

*Pause for a prediction. Change the input `([)]` to `([])`. Make the edit in the caller if the program has a separate function. Save, recompile and rerun the program.*

![Both closing symbols match the top in turn.](practice.svg)

**Sammy.** Both comparisons succeed and the stack is empty at the end. The program reports Balanced. We also need a decision when there’s nothing to match, or when we run out of text with an opening still waiting.

## Source for the recording

```cpp
#include <iostream>
#include <stack>
#include <string>

int main() {
    const std::string text = "([)]";
    std::stack<char> needed;
    for (char ch : text) {
        if (ch == '(') needed.push(')');
        else if (ch == '[') needed.push(']');
        else if (ch == '{') needed.push('}');
        else if (ch == ')' || ch == ']' || ch == '}') {
            if (needed.empty()) {
                std::cout << "Unexpected " << ch << '\n';
                return 0;
            }
            if (needed.top() != ch) {
                std::cout << "Expected " << needed.top()
                          << " got " << ch << '\n';
                return 0;
            }
            needed.pop();
        }
    }
    if (needed.empty()) std::cout << "Balanced\n";
    else std::cout << "Missing " << needed.top() << '\n';
    return 0;
}
```

[Practise the example](lesson.md) · [Previous script](../066/script.md) · [Recording guide](../index.md) · [Next script](../068/script.md)
