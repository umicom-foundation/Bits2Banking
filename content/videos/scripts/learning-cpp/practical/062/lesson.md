<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/062/lesson.md

PURPOSE:
  Teach the C++ exercise “Catch an early closing parenthesis”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 062 · Catch an early closing parenthesis

[Video script](script.md) · [lesson62.cpp](lesson62.cpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Hang on, I’ve got one opening parenthesis and one closing parenthesis. How can that be wrong?**

A balanced group has an opening before its closing. We’ll check the order while reading, then check whether any groups are still open at the end.

## 1. Check what is open at this moment

Draw a box labelled depth and put zero in it. Depth means the number of openings still waiting for a match. Read `)(` from left to right. Before subtracting for a closing character, check whether the box holds at least one.

![The first character closes a group that has never opened.](trace.svg)

**Couldn’t we go down to minus one and let the next character bring us back up?**

We could write those numbers on paper. But that would let a later opening excuse an earlier mistake. A closing parenthesis has to match something we’ve already seen. As soon as that becomes impossible we have our answer.

## 2. Guard the subtraction

Open the [C++ practice folder and setup](../index.md) in your editor and terminal. Use C++17. Save with the `.cpp` extension.

Create `lesson62.cpp` in your editor. Type the complete example below or save [lesson62.cpp](lesson62.cpp) in your practice folder.

```cpp
#include <iostream>
#include <string>

int main() {
    const std::string text = ")(";
    std::size_t depth = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        if (text[i] == '(') ++depth;
        if (text[i] == ')') {
            if (depth == 0) {
                std::cout << "Unexpected ) at " << i + 1 << '\n';
                return 0;
            }
            --depth;
        }
    }
    if (depth == 0) std::cout << "Balanced\n";
    else std::cout << "Open " << depth << '\n';
    return 0;
}
```

**Read this line again**

```cpp
if (depth == 0) {
```

The two `if` statements test different characters. In the second block trace the inner test first. The early `return` finishes this demonstration before the decrement.

**Why check for zero before the two minus signs?**

We chose `std::size_t` for a count that should never be negative. Decreasing zero would wrap to a large unsigned number. We check first and return from `main` if there’s nothing to close. Otherwise we can safely decrease depth by one.

## 3. Compile and run

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson62.cpp -o lesson62.exe
.\lesson62.exe
```

**Bash on Ubuntu**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson62.cpp -o lesson62
./lesson62
```

![Editor and PowerShell mock-up for lesson62.cpp showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
Unexpected ) at 1
```

The program stops at column 1. The second character is never visited. Notice that the depth stays at zero because we made the decision before subtracting.

## 5. Try a change

**So if I swap the two characters, what happens to the number in the box?**

1. Reverse the two characters in `")("` to make `"()"`.
2. Follow the counter from zero. What value should it have before the closing character is processed?
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![A closing parenthesis can now use the opening one.](practice.svg)

**Expected output after the change**

```plaintext
Balanced
```

**Check your answer.** Zero, one, zero. This time we reach the end without trying to close a group too soon. Both the order check and the final count agree. We can report Balanced.

**One more check.** Try `((x)`. You should see `Open 1`. This exercise checks round parentheses only. It ignores the letter x and all other characters.

[Previous lesson](../061/lesson.md) · [C++ lessons](../index.md) · [Compare the algorithms](../bracket-checker.md) · [Next lesson](../063/lesson.md)
