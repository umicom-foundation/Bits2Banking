<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/132/script.md

PURPOSE:
  Present the C++ demonstration. Check each intermediate result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 132 · Check each intermediate result

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson132.cpp](lesson132.cpp) · [operation.hpp](../130/operation.hpp). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson132.cpp -o lesson132.exe
.\lesson132.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson132.cpp -o lesson132
./lesson132
```

## 0:00–0:34 · The working range applies at every step

*Sara turns to Sammy. Show @image1 full screen. Leave time to read the first expression.*

**Sara.** Sammy, if I take one away from ten thousand I get nine thousand nine hundred and ninety nine. Why can’t the calculator do that?

**Sammy.** Let’s go through it together. You’ve given me the final answer. I’d like to see the number you had just before you took the one away. Have a look at the working range we agreed on for this calculator.

## 0:34–1:23 · Check the product before subtracting

*Zoom in on @image1. Underline the multiplication. Predict its value and compare it with the upper limit. Find the check just after the first call. Follow the path for a product outside the allowed range. Look at the subtraction. Decide whether the first operation supplied a value it can use.*

![Ten thousand is outside the working range. The subtraction is never reached.](trace.svg)

**Sara.** The final answer fits. Why are we stopping one step early?

**Sammy.** That’s a fair question. We chose to check every operation. Before I can take one away I’ve got to hand the next operation ten thousand. The biggest value this calculator accepts is nine thousand nine hundred and ninety nine. We could design a different rule, but we’d need to change the tests too.

## 1:23–2:33 · Read the C++ program

*Switch @image1 to the editor. Highlight this line in `lesson132.cpp`.*

```cpp
if (!product.ok()) {
```

**Sara.** Why do we return from main just after displaying the problem?

**Sammy.** We’ve finished the one demonstration this program was meant to give. Returning here prevents us from subtracting one from the unused value field. The zero after return is the program’s exit status. It isn’t a value for the expression.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing lesson132.cpp and the expected result.](screen.svg)

```text
out of range
```

**Sammy.** Watch the two calls. We’ve just come back from the first one with a message. We stop there. The subtraction hasn’t had a chance to do anything. Let’s see what it takes to reach that second call.

## 2:33–3:40 · Try the change

**Sara.** What’s the nearest smaller whole number we could use in place of the second hundred?

*On @image1 change the example. Change `"*", 100, 100` to `"*", 100, 99` in the main program. Check the product against 9999 before subtracting one. Save, compile and run again.*

![Practice mock-up. A product of 9900 leaves room for the final subtraction.](practice.svg)

```plaintext
Value 9899
```

**Sammy.** One hundred times ninety nine gives nine thousand nine hundred. That product fits. We can now subtract one. Count the steps again and check that the value on the screen comes from the second operation.

**Sammy.** Try a hundred and one times ninety nine. That product lands right on the limit. Will the subtraction go ahead?

## Files for the demonstration

**lesson132.cpp**

```cpp
#include <iostream>
#include "operation.hpp"

int main() {
    auto product = arithmetic::apply("*", 100, 100);
    if (!product.ok()) {
        std::cout << product.problem << '\n';
        return 0;
    }
    auto answer = arithmetic::apply("-", product.value, 1);
    if (answer.ok()) std::cout << "Value " << answer.value << '\n';
    else std::cout << answer.problem << '\n';
    return 0;
}
```

[Practise the example](lesson.md) · [Previous script](../131/script.md) · [C++ lesson index](../index.md) · [Compare the three languages](../tree-evaluation.md) · [Next script](../133/script.md)
