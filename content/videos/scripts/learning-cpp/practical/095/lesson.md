<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/095/lesson.md

PURPOSE:
  Teach the C++ exercise “Compare two operators”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 095 · Compare two operators

[Video script](script.md) · [lesson95.cpp](lesson95.cpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**When can a waiting operator go into the output?**

To translate infix into postfix we can save an operator until both its operands are ready. Assign priority 1 to `+` and `-`, and priority 2 to `*` and `/`. This comparison assumes the two characters are valid operators.

## 1. Compare the waiting sign with the new arrival

1. Read `2+3*5` as far as the star. You have already read 2 and 3. The plus is waiting.
2. Compare the waiting plus, priority 1, with the incoming star, priority 2.
3. Leave the plus waiting. After reading 5, multiplication can finish before addition.

![A plus waits for multiplication. A multiplication finishes before a plus.](trace.svg)

**Why can’t we send the plus as soon as we have two numbers?**

Try that on paper. You would write two, three, plus. The calculator from the last project would produce five straight away. When the star arrived you’d be multiplying the entire sum. We need to keep that plus waiting while we find out what belongs with the three.

## 2. Prepare the C++ example

Follow the [C++ setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use C++17. Save the file with the exact extension `.cpp`.

Create `lesson95.cpp` in the practice folder. Type the example below or save [lesson95.cpp](lesson95.cpp) and open it in your editor.

**lesson95.cpp**

```cpp
#include <iostream>

int priority(char op) {
    return (op == '*' || op == '/') ? 2 : 1;
}

int main() {
    char waiting = '+';
    char incoming = '*';
    if (priority(waiting) > priority(incoming)) {
        std::cout << "Send " << waiting << '\n';
    } else if (priority(waiting) < priority(incoming)) {
        std::cout << "Hold " << waiting << '\n';
    } else {
        std::cout << "Tie\n";
    }
    return 0;
}
```

**Read this line again**

```cpp
} else if (priority(waiting) < priority(incoming)) {
```

**Is that question mark part of the operator we’re comparing?**

It belongs to a C++ conditional expression. Ask whether the sign is a star or a slash. If that’s true, return two. Otherwise return one. We’re using that shorter expression only because we already know the inputs are one of the four signs.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson95.cpp -o lesson95.exe
.\lesson95.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson95.cpp -o lesson95
./lesson95
```

![Editor and PowerShell mock-up showing lesson95.cpp and the first result.](screen.svg)

## 4. Read the result

```text
Hold +
```

`Hold +` tells us to leave the plus pending. Only that decision is printed here. Later the program will save the star above the plus so that the multiplication comes out first.

## 5. Try a change

**What changes if the star is already waiting?**

1. Set `waiting` to `'*'` and `incoming` to `'+'`.
2. Which sign should leave the stack?
3. Save, compile again and run the program.

![The waiting star can go to the output before addition.](practice.svg)

**Expected output after the change**

```plaintext
Send *
```

The waiting multiplication now has the higher priority. The incoming plus tells us it’s time to finish the multiplication. Sending the star puts it after its two operands in the output. We can keep the plus for the next step.

**One more check.** Try `'-'` and `'+'`. You’ll see `Tie`. The next lesson uses subtraction to determine the correct order when two operators have the same priority.

[Previous lesson](../094/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../infix-expressions.md) · [Next lesson](../096/lesson.md)
