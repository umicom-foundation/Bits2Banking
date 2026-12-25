<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/098/lesson.md

PURPOSE:
  Teach the C++ exercise “Use parentheses to mark a group”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 098 · Use parentheses to mark a group

[Video script](script.md) · [lesson98.cpp](lesson98.cpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Where does the opening parenthesis go when the group ends?**

An opening parenthesis marks the beginning of a group on the operator stack. A closing parenthesis releases only the operators inside that group. The order of the postfix tokens carries the grouping. Continue to use valid, compact expressions with single digits.

## 1. Close the group before reading the multiplication

1. Read `(2+3)*5` through 3. The output contains `23`. The stack holds `(` and then `+`.
2. When `)` arrives, send `+` and remove the opening marker. You now have `23+`.
3. Save the star, send 5 and finish with the star. The output is `23+5*`.

![The opening parenthesis holds the plus inside the group. Neither parenthesis reaches the output.](trace.svg)

**If we take the parentheses out, how will the next program know what to do first?**

Find the first sign in the output. It’s a plus, and the two numbers immediately before it are two and three. The calculator can do that addition before it even reads five. The position of the plus already tells it what the parentheses used to tell us.

## 2. Prepare the C++ example

Follow the [C++ setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use C++17. Save the file with the exact extension `.cpp`.

Create `lesson98.cpp` in the practice folder. Type the example below or save [lesson98.cpp](lesson98.cpp) and open it in your editor.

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

**Read this line again**

```cpp
while (!ops.empty() && ops.top() != '(') {
```

**Why does the final `pop` in the closing branch have no output line?**

At that point the loop has already sent every sign down to the opening marker. We’ve checked that the stack still has an item. The next removal takes away that marker. It did its job by stopping the loop and it has no arithmetic to perform.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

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

![Editor and PowerShell mock-up showing lesson98.cpp and the first result.](screen.svg)

## 4. Read the result

```text
23+5*
```

The output contains two signs and three digits. Neither parenthesis appears. Read the result in steps. Two plus three gives five. The next digit supplies another five. The final multiplication gives twenty-five.

## 5. Try a change

**Can the multiplication wait outside a group while we add the numbers inside it?**

1. Change the expression to `2*(3+5)`.
2. Which two numbers does the plus now use?
3. Save, compile again and run the program.

![The output groups 3 and 5 before multiplying by 2.](practice.svg)

**Expected output after the change**

```plaintext
235+*
```

Move the group so it surrounds three plus five. The star is already on the stack when the opening parenthesis arrives. The marker protects that star. When the group closes, only the plus comes out. Finish by multiplying two by eight.

**One more check.** Try `2*(3+5)` and `(2*3)+5`. Their compact forms are `235+*` and `23*5+`. The first gives 16 and the second gives 11.

[Previous lesson](../097/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../infix-expressions.md) · [Next lesson](../099/lesson.md)
