<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/066/lesson.md

PURPOSE:
  Teach the C++ exercise “Predict which bracket must close next”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 066 · Predict which bracket must close next

[Video script](script.md) · [lesson66.cpp](lesson66.cpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**If I’ve typed part of an expression, could the editor tell me which brackets are missing at the end?**

Read an opening parenthesis and you already know you’ll need a closing parenthesis. For each opening in a prefix, store the character that will eventually close it. We’ll work with prefixes that contain no closings yet.

## 1. Store the closing symbol you expect

Start with the prefix `a[(x`. A prefix is the part typed so far. Write a closing square bracket for the opening square bracket. Put a closing parenthesis above it for the opening parenthesis. Leave both letters alone.

![The pending square bracket sits below the round parenthesis. The next required character is a closing parenthesis.](trace.svg)

**Why are we writing the closing marks when the text only has openings?**

We’re saving what we’ll need later. Once the letters have gone past, we can read our answers straight off the stack. Look at the top and take that symbol off. Repeat until the stack is empty.

## 2. Match each opener with a closer

Open the [C++ practice folder and setup](../index.md) in your editor and terminal. Use C++17. Save with the `.cpp` extension.

Create `lesson66.cpp` in your editor. Type the complete example below or save [lesson66.cpp](lesson66.cpp) in your practice folder.

```cpp
#include <iostream>
#include <stack>
#include <string>

int main() {
    const std::string prefix = "a[(x";
    std::stack<char> needed;
    for (char ch : prefix) {
        if (ch == '(') needed.push(')');
        if (ch == '[') needed.push(']');
        if (ch == '{') needed.push('}');
    }
    while (!needed.empty()) {
        std::cout << "Need " << needed.top() << '\n';
        needed.pop();
    }
    return 0;
}
```

**Read this line again**

```cpp
if (ch == '[') needed.push(']');
```

Read the two character literals in the highlighted line separately. The left one belongs to the input. The one inside `push` belongs to the result.

**The test has an opening square bracket in it. Why is push using a different character?**

The comparison reads what we have. The argument to `push` records what we’ll need. In the second loop we read the top, print that closing character and remove it. The loop checks `empty` again before trying to read another one.

## 3. Compile and run

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson66.cpp -o lesson66.exe
.\lesson66.exe
```

**Bash on Ubuntu**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson66.cpp -o lesson66
./lesson66
```

![Editor and PowerShell mock-up for lesson66.cpp showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
Need )
Need ]
```

The program asks for a closing parenthesis first and a closing square bracket second. Append those two marks on paper and you’ll get `a[(x)]`. Follow each pair with your finger to check the order.

## 5. Try a change

**Will it still work if I put an opening brace before the other two?**

1. Set `prefix` to `"{[("`. Leave the loop alone.
2. Write the three closings from left to right in the order you would type them. Which one will come last?
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![The first group to open is the last one to close.](practice.svg)

**Expected output after the change**

```plaintext
Need )
Need ]
Need }
```

**Check your answer.** The closing parenthesis still comes first. The square bracket follows it. The brace was the first group to open so it’s the last one we finish. We’ve worked out the entire ending before adding it to the text.

**One more check.** Use prefixes with no closing marks for this exercise. The program only collects openings. Lesson 67 adds the step that takes completed pairs off the stack.

[Previous lesson](../065/lesson.md) · [C++ lessons](../index.md) · [Compare the algorithms](../bracket-checker.md) · [Next lesson](../067/lesson.md)
