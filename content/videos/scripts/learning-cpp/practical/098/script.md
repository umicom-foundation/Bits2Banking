<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/098/script.md

PURPOSE:
  Demonstrate the C++ exercise “Use parentheses to mark a group”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 098 · Use parentheses to mark a group

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:24 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson98.cpp](lesson98.cpp). Open the original example. Keep the output covered until the first prediction.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson98.cpp -o lesson98.exe
.\lesson98.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson98.cpp -o lesson98
./lesson98
```

## 0:00–0:33 · Close the group before reading the multiplication

*At the Umicom office desk, Sara points to @image1. Start with the first row of the illustration.*

**Sara.** Sammy, where does the opening parenthesis go when the group ends?

**Sammy.** Write the opening parenthesis on the stack just like an operator. Now follow it as we read the next three characters. At the closing mark we’ll need to remove two things. Only one of them will appear in the output.

## 0:33–1:22 · Follow the calculation

*Zoom in on @image1. Read `(2+3)*5` through 3. The output contains `23`. The stack holds `(` and then `+`. When `)` arrives, send `+` and remove the opening marker. You now have `23+`. Save the star, send 5 and finish with the star. The output is `23+5*`.*

![The opening parenthesis holds the plus inside the group. Neither parenthesis reaches the output.](trace.svg)

**Sara.** If we take the parentheses out, how will the next program know what to do first?

**Sammy.** Find the first sign in the output. It’s a plus, and the two numbers immediately before it are two and three. The calculator can do that addition before it even reads five. The position of the plus already tells it what the parentheses used to tell us.

## 1:22–2:32 · Read the C++ program

*Switch @image1 to lesson98.cpp. Highlight the following line.*

```cpp
while (!ops.empty() && ops.top() != '(') {
```

**Sara.** Why does the final `pop` in the closing branch have no output line?

**Sammy.** At that point the loop has already sent every sign down to the opening marker. We’ve checked that the stack still has an item. The next removal takes away that marker. It did its job by stopping the loop and it has no arithmetic to perform.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing lesson98.cpp and the first result.](screen.svg)

```text
23+5*
```

**Sammy.** The output contains two signs and three digits. Neither parenthesis appears. Read the result in steps. Two plus three gives five. The next digit supplies another five. The final multiplication gives twenty-five.

## 2:32–3:24 · Try the change

**Sara.** Can the multiplication wait outside a group while we add the numbers inside it?

**Sammy.** Let’s try it. Which two numbers does the plus now use?

*On @image1, make one change. Change the expression to `2*(3+5)`. Save, compile again and run the program.*

![The output groups 3 and 5 before multiplying by 2.](practice.svg)

```plaintext
235+*
```

**Sammy.** Move the group so it surrounds three plus five. The star is already on the stack when the opening parenthesis arrives. The marker protects that star. When the group closes, only the plus comes out. Finish by multiplying two by eight.

## Source for the recording

**lesson98.cpp**

```cpp
#include <iostream>
#include <stack>
#include <string>

int priority(char op) {
    return (op == '*' || op == '/') ? 2 : 1;
}

int main() {
    std::string text = "(2+3)*5";
    std::stack<char> ops;
    std::string output;
    for (char ch : text) {
        if (ch >= '0' && ch <= '9') {
            output += ch;
        } else if (ch == '(') {
            ops.push(ch);
        } else if (ch == ')') {
            while (!ops.empty() && ops.top() != '(') {
                output += ops.top();
                ops.pop();
            }
            if (ops.empty()) return 1;
            ops.pop();
        } else {
            while (!ops.empty() && ops.top() != '('
                   && priority(ops.top()) >= priority(ch)) {
                output += ops.top();
                ops.pop();
            }
            ops.push(ch);
        }
    }
    while (!ops.empty()) {
        if (ops.top() == '(') return 1;
        output += ops.top();
        ops.pop();
    }
    std::cout << output << '\n';
    return 0;
}
```

[Practise the example](lesson.md) · [Previous script](../097/script.md) · [C++ lesson index](../index.md) · [Compare the three languages](../infix-expressions.md) · [Next script](../099/script.md)
