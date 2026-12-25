<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/068/lesson.md

PURPOSE:
  Teach the C++ exercise “Keep the column with the symbol”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 068 · Keep the column with the symbol

[Video script](script.md) · [lesson68.cpp](lesson68.cpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**I know I’ve left a bracket open. Can you show me where I opened it?**

An opening is now a small record with two fields, its symbol and its original column. We’ll inspect a prefix before any closing marks have been typed. To start, use a prefix with no closing characters.

## 1. Save the position when you see the opening

Write `f(a[i` and number all five characters. Put the parenthesis and 2 together on one line. Above it, put the square bracket and 4 together. Each line represents one opening on the stack.

![In f(a[i the square bracket in column 4 sits above the parenthesis in column 2.](trace.svg)

**If the square bracket was the second thing we saved, why does it say four?**

Count the characters in the original expression. The f takes column one, the parenthesis takes two and the letter a takes three. The square bracket is in column four. Its position in our stack is a different number.

## 2. Store two fields together

Open the [C++ practice folder and setup](../index.md) in your editor and terminal. Use C++17. Save with the `.cpp` extension.

Create `lesson68.cpp` in your editor. Type the complete example below or save [lesson68.cpp](lesson68.cpp) in your practice folder.

```cpp
#include <iostream>
#include <stack>
#include <string>

struct Opening {
    char symbol;
    std::size_t column;
};

int main() {
    const std::string prefix = "f(a[i";
    std::stack<Opening> pending;
    for (std::size_t i = 0; i < prefix.size(); ++i) {
        char ch = prefix[i];
        if (ch == '(' || ch == '[' || ch == '{') {
            pending.push({ch, i + 1});
        }
    }
    while (!pending.empty()) {
        auto item = pending.top();
        pending.pop();
        std::cout << item.column << " " << item.symbol << '\n';
    }
    return 0;
}
```

**Read this line again**

```cpp
pending.push({ch, i + 1});
```

Read the `struct` definition above `main`. The order of its fields tells you how `{ch, i + 1}` supplies the values. The dot selects one field from the saved copy.

**Why copy the top item into a variable before popping it?**

The reference from `top` refers to an element that disappears when we call `pop`. The declaration `auto item` makes a copy of the opening. That copy still contains the symbol and column we want to print after the original is gone.

## 3. Compile and run

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson68.cpp -o lesson68.exe
.\lesson68.exe
```

**Bash on Ubuntu**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson68.cpp -o lesson68
./lesson68
```

![Editor and PowerShell mock-up for lesson68.cpp showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
4 [
2 (
```

The first item removed contains the square bracket and its original column, 4. The next contains the parenthesis and 2. Both numbers survived even though we took the openings out in reverse order.

## 5. Try a change

**What if I add more letters before the first opening?**

1. Change `prefix` to `"sum({x"`. Count all six characters before you run it.
2. Underline the first three letters. Do they contribute to the column count, the stack size or both?
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![Each symbol keeps the position where it was found.](practice.svg)

**Expected output after the change**

```plaintext
5 {
4 (
```

**Check your answer.** The brace comes back with column 5 and the parenthesis with column 4. Storing the position at the time we read the opening saves us having to search backwards through the text.

**One more check.** This is an inspection of a prefix with openings only. The next lesson combines these saved positions with the matching rule from lesson 67.

[Previous lesson](../067/lesson.md) · [C++ lessons](../index.md) · [Compare the algorithms](../bracket-checker.md) · [Next lesson](../069/lesson.md)
