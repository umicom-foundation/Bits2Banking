<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/065/lesson.md

PURPOSE:
  Teach the C++ exercise “Read and remove the top of a stack”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 065 · Read and remove the top of a stack

[Video script](script.md) · [lesson65.cpp](lesson65.cpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Sammy, I know which symbol came last while I’m looking at the expression. How does the program remember it?**

A stack gives access to the most recently added item. Adding an item is called a push. Removing that top item is called a pop. Looking at it leaves the stack unchanged.

## 1. Keep the latest unmatched opening on top

Draw the parenthesis in a box and the square bracket in a second box above it. Point to the top box without crossing it out. Count the boxes. Now cross out the top one and look again.

![Pushing a square bracket above the parenthesis and removing it exposes the parenthesis again.](trace.svg)

**I’ve just asked what’s on top. Did I take it off?**

No. That’s why I want to print the size straight after looking. If the size is still two, both openings are there. Now find the separate instruction that removes one item. Follow the change in the drawing.

## 2. Inspect the top safely

Open the [C++ practice folder and setup](../index.md) in your editor and terminal. Use C++17. Save with the `.cpp` extension.

Create `lesson65.cpp` in your editor. Type the complete example below or save [lesson65.cpp](lesson65.cpp) in your practice folder.

```cpp
#include <iostream>
#include <stack>

int main() {
    std::stack<char> pending;
    pending.push('(');
    pending.push('[');
    std::cout << "Top " << pending.top() << '\n';
    std::cout << "Size " << pending.size() << '\n';
    pending.pop();
    std::cout << "Next " << pending.top() << '\n';
    return 0;
}
```

**Read this line again**

```cpp
pending.pop();
```

`std::stack<char>` stores characters. After the first push the size is 1. After the second it is 2. `top()` reads the newest character.

**Why do we call top and pop separately?**

In C++ `top` gives access to the item while it’s still there. `pop` removes it and returns no value. If you need that character afterwards, copy it before removing it. Both operations need a nonempty stack.

## 3. Compile and run

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson65.cpp -o lesson65.exe
.\lesson65.exe
```

**Bash on Ubuntu**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson65.cpp -o lesson65
./lesson65
```

![Editor and PowerShell mock-up for lesson65.cpp showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
Top [
Size 2
Next (
```

The first line names the square bracket. The size is still two. After a single removal the parenthesis becomes visible. We can now see the earlier opening without searching through a list of characters.

## 5. Try a change

**Does the square bracket always come off first?**

1. Swap the two lines that put symbols on the stack. Leave the output statements and the removal in place.
2. Write down the top item before removal, the number of items and the top item after removal.
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![The first opening becomes visible after one removal.](practice.svg)

**Expected output after the change**

```plaintext
Top (
Size 2
Next [
```

**Check your answer.** The parenthesis is on top this time. The size is still two. Once we remove it, the square bracket is visible. The order we put things in controls the order they come back out.

**One more check.** The example starts with two pushes and removes one item. If you change the number of pushes, check that an item is available before you inspect or remove it.

[Previous lesson](../064/lesson.md) · [C++ lessons](../index.md) · [Compare the algorithms](../bracket-checker.md) · [Next lesson](../066/lesson.md)
