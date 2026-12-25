<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/100/script.md

PURPOSE:
  Demonstrate the C++ exercise “Find the unmatched parenthesis”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 100 · Find the unmatched parenthesis

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:24 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson100.cpp](lesson100.cpp). Open the original example. Keep the output covered until the first prediction.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson100.cpp -o lesson100.exe
.\lesson100.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson100.cpp -o lesson100
./lesson100
```

## 0:00–0:33 · Store the column of every opening parenthesis

*At the Umicom office desk, Adam points to @image1. Start with the first row of the illustration.*

**Adam.** Sammy, which opening parenthesis is still waiting in `2*((3+5)`?

**Sammy.** Have a look at these two opening marks. If all I tell you is that we’ve got one too many, you still have to search the line yourself. Let’s use the bracket checker we built earlier and have it tell us which column to look at.

## 0:33–1:22 · Follow the calculation

*Zoom in on @image1. Write the column numbers above `2*((3+5)`. Save 3 and then 4 as the opening positions. At column 8, remove the most recent position. The closing parenthesis pairs with the opening in column 4. Read the remaining position. The opening in column 3 has no partner.*

![The closing parenthesis in column eight pairs with column four. Column three is still open.](trace.svg)

**Adam.** The two openings sit side by side. How do we know which one the closing mark belongs to?

**Sammy.** Start from the inside. The most recent opening is the one just before the three. Close that group first. Then look one position further left. The earlier opening is still waiting. We saved the position as soon as we saw it, so we can point back to it.

## 1:22–2:32 · Read the C++ program

*Switch @image1 to lesson100.cpp. Highlight the following line.*

```cpp
if (text[i] == '(') openings.push(i + 1);
```

**Adam.** Why save a position instead of saving the opening character?

**Sammy.** Every opening has the same character. If we saved only that, we’d know something was left over but we couldn’t tell you where. The position carries the detail we need. We store the column starting at one so it’s ready to print.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing lesson100.cpp and the first result.](screen.svg)

```text
Open at 3
```

**Sammy.** The message `Open at 3` identifies the opening that still needs a partner. Notice that the three being reported is a column number. The digit three inside the expression is actually in column five.

## 2:32–3:24 · Try the change

**Adam.** Where should I put a second closing parenthesis?

**Sammy.** Let’s try it. Which opening does the new final character match?

*On @image1, make one change. Append a closing parenthesis inside the quotes. Use `2*((3+5))`. Save, compile again and run the program.*

![The second closing parenthesis pairs with column 3.](practice.svg)

```plaintext
Matched
```

**Sammy.** For this expression both groups can end after the five. Add one closing character at the end and follow the two removals. Four comes off first, then three. An empty stack at the end confirms that every opening has a partner.

## Source for the recording

**lesson100.cpp**

```cpp
#include <iostream>
#include <stack>
#include <string>

int main() {
    std::string text = "2*((3+5)";
    std::stack<std::size_t> openings;
    for (std::size_t i = 0; i < text.size(); ++i) {
        if (text[i] == '(') openings.push(i + 1);
        if (text[i] == ')') {
            if (openings.empty()) {
                std::cout << "Extra close at " << i + 1 << '\n';
                return 0;
            }
            openings.pop();
        }
    }
    if (openings.empty()) std::cout << "Matched\n";
    else std::cout << "Open at " << openings.top() << '\n';
    return 0;
}
```

[Practise the example](lesson.md) · [Previous script](../099/script.md) · [C++ lesson index](../index.md) · [Compare the three languages](../infix-expressions.md) · [Next script](../101/script.md)
