<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/066/script.md

PURPOSE:
  Demonstrate the C++ exercise “Predict which bracket must close next”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 066 · Predict which bracket must close next

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:37 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson66.cpp](lesson66.cpp). Open the unedited example in the editor and keep the result covered.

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

## 0:00–0:30 · Store the closing symbol you expect

*At the Umicom office workstation, Sara points to @image1. Read the prefix a[(x. Store the closing symbols.*

**Sara.** If I’ve typed part of an expression, could the editor tell me which brackets are missing at the end?

**Sammy.** For this first version let’s stop typing before we’ve closed anything. Look at the square bracket in our example. When we see it, we already know which mark will have to close it. We can save that closing mark on the stack.

## 0:30–1:19 · Follow the example

*Show the illustration on @image1. Start with the prefix `a[(x`. A prefix is the part typed so far. Write a closing square bracket for the opening square bracket. Put a closing parenthesis above it for the opening parenthesis. Leave both letters alone.*

![The pending square bracket sits below the round parenthesis. The next required character is a closing parenthesis.](trace.svg)

**Sara.** Why are we writing the closing marks when the text only has openings?

**Sammy.** We’re saving what we’ll need later. Once the letters have gone past, we can read our answers straight off the stack. Look at the top and take that symbol off. Repeat until the stack is empty.

## 1:19–2:33 · Match each opener with a closer

**Sara.** The test has an opening square bracket in it. Why is push using a different character?

**Sammy.** The comparison reads what we have. The argument to `push` records what we’ll need. In the second loop we read the top, print that closing character and remove it. The loop checks `empty` again before trying to read another one.

*Switch @image1 to the editor. Zoom to the line below. Read the two character literals in the highlighted line separately. The left one belongs to the input. The one inside `push` belongs to the result. Run the program and pause on the result.*

```cpp
if (ch == '[') needed.push(']');
```

![Editor and PowerShell mock-up for lesson66.cpp showing the initial result.](screen.svg)

```text
Need )
Need ]
```

**Sammy.** The program asks for a closing parenthesis first and a closing square bracket second. Append those two marks on paper and you’ll get `a[(x)]`. Follow each pair with your finger to check the order.

## 2:33–3:37 · Try the change

**Sara.** Will it still work if I put an opening brace before the other two?

**Sammy.** Use three openings. Put a brace first, then a square bracket, then a round parenthesis. Draw the three closing marks in the order they go on the stack. Now read from the top.

*Pause for a prediction. Set `prefix` to `"{[("`. Leave the loop alone. Save, recompile and rerun the program.*

![The first group to open is the last one to close.](practice.svg)

**Sammy.** The closing parenthesis still comes first. The square bracket follows it. The brace was the first group to open so it’s the last one we finish. We’ve worked out the entire ending before adding it to the text.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../065/script.md) · [Recording guide](../index.md) · [Next script](../067/script.md)
