<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/068/script.md

PURPOSE:
  Demonstrate the C++ exercise “Keep the column with the symbol”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 068 · Keep the column with the symbol

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:37 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson68.cpp](lesson68.cpp). Open the unedited example in the editor and keep the result covered.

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

## 0:00–0:30 · Save the position when you see the opening

*At the Umicom office workstation, Adam points to @image1. An opening and its position move together.*

**Adam.** I know I’ve left a bracket open. Can you show me where I opened it?

**Sammy.** That’s a useful question when the line gets longer. We knew the position when we first read that opening. Let’s keep it. We’ll put the symbol and its column together and push the pair as one item.

## 0:30–1:19 · Follow the example

*Show the illustration on @image1. Write `f(a[i` and number all five characters. Put the parenthesis and 2 together on one line. Above it, put the square bracket and 4 together. Each line represents one opening on the stack.*

![In f(a[i the square bracket in column 4 sits above the parenthesis in column 2.](trace.svg)

**Adam.** If the square bracket was the second thing we saved, why does it say four?

**Sammy.** Count the characters in the original expression. The f takes column one, the parenthesis takes two and the letter a takes three. The square bracket is in column four. Its position in our stack is a different number.

## 1:19–2:33 · Store two fields together

**Adam.** Why copy the top item into a variable before popping it?

**Sammy.** The reference from `top` refers to an element that disappears when we call `pop`. The declaration `auto item` makes a copy of the opening. That copy still contains the symbol and column we want to print after the original is gone.

*Switch @image1 to the editor. Zoom to the line below. Read the `struct` definition above `main`. The order of its fields tells you how `{ch, i + 1}` supplies the values. The dot selects one field from the saved copy. Run the program and pause on the result.*

```cpp
pending.push({ch, i + 1});
```

![Editor and PowerShell mock-up for lesson68.cpp showing the initial result.](screen.svg)

```text
4 [
2 (
```

**Sammy.** The first item removed contains the square bracket and its original column, 4. The next contains the parenthesis and 2. Both numbers survived even though we took the openings out in reverse order.

## 2:33–3:37 · Try the change

**Adam.** What if I add more letters before the first opening?

**Sammy.** Change the prefix to sum followed by an opening parenthesis, an opening brace and x. Count the letters before the parenthesis. Now draw each symbol alongside the column you want to see when it comes off.

*Pause for a prediction. Change `prefix` to `"sum({x"`. Count all six characters before you run it. Save, recompile and rerun the program.*

![Each symbol keeps the position where it was found.](practice.svg)

**Sammy.** The brace comes back with column 5 and the parenthesis with column 4. Storing the position at the time we read the opening saves us having to search backwards through the text.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../067/script.md) · [Recording guide](../index.md) · [Next script](../069/script.md)
