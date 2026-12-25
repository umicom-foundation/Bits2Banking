<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/067/lesson.md

PURPOSE:
  Teach the C++ exercise “Check pairs in the right order”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 067 · Check pairs in the right order

[Video script](script.md) · [lesson67.cpp](lesson67.cpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Could we use the stack to catch the crossed brackets that fooled the counter?**

A match requires the right kind of closing character in the right position. Examine the top first. Remove it only when it matches the current character.

## 1. Compare before you remove

Trace `([)]` to column 2. The stack holds a closing parenthesis with a closing square bracket above it. Read column 3. Compare its parenthesis with the square bracket on top. Stop before removing anything.

![The top requires a closing square bracket. The closing parenthesis at column 3 conflicts with it.](trace.svg)

**But there is a closing parenthesis lower down. Why can’t I use that one?**

That would close the outside group while the inside group was still open. We’d be allowing the brackets to cross. The only legal match at this point is the one on top. That’s the part a single counter couldn’t tell us.

## 2. Check the next required symbol

Open the [C++ practice folder and setup](../index.md) in your editor and terminal. Use C++17. Save with the `.cpp` extension.

Create `lesson67.cpp` in your editor. Type the complete example below or save [lesson67.cpp](lesson67.cpp) in your practice folder.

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

**Read this line again**

```cpp
if (needed.top() != ch) {
```

Trace the `else if` chain with `ch` equal to `)`. Skip the three opening cases. Check that the stack has an item and compare its top with `ch`.

**Can we compare with top before asking whether the stack is empty?**

We have to check for an item first. Try starting with a closing bracket. There’s nothing for `top` to read. The empty check handles that situation and returns. Only after it succeeds do we compare the expected character with the one we found.

## 3. Compile and run

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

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

![Editor and PowerShell mock-up for lesson67.cpp showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
Expected ] got )
```

The message names the expected square bracket first and the actual parenthesis second. That order matters when you’re correcting a line. Look back at the third character and check the message against it.

## 5. Try a change

**Can we use exactly the same program on the correctly nested expression?**

1. Change the input `([)]` to `([])`. Make the edit in the caller if the program has a separate function.
2. After the square brackets close, which character remains on the stack? What will be left at the end?
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![Both closing symbols match the top in turn.](practice.svg)

**Expected output after the change**

```plaintext
Balanced
```

**Check your answer.** Both comparisons succeed and the stack is empty at the end. The program reports Balanced. We also need a decision when there’s nothing to match, or when we run out of text with an opening still waiting.

**One more check.** Try `]` for `Unexpected ]` and then `[` for `Missing ]`. One fault is visible immediately. The other can only be confirmed at the end of the text.

[Previous lesson](../066/lesson.md) · [C++ lessons](../index.md) · [Compare the algorithms](../bracket-checker.md) · [Next lesson](../068/lesson.md)
