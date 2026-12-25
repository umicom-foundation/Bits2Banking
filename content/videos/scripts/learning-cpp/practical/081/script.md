<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/081/script.md

PURPOSE:
  Demonstrate the C++ exercise “Reuse an intermediate result”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 081 · Reuse an intermediate result

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:37 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson81.cpp](lesson81.cpp). Open the unedited example in the editor and keep the result covered.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson81.cpp -o lesson81.exe
.\lesson81.exe
```

**Bash on Ubuntu**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson81.cpp -o lesson81
./lesson81
```

## 0:00–0:30 · Save the first result

*At the Umicom office workstation, Adam points to @image1. Read the next operator only after saving the subtotal.*

**Adam.** Sammy, we’ve taken both numbers off the stack. Where do we put the answer?

**Sammy.** We’ll put it straight back on the same stack. Watch what happens to three and four. They go in as two separate numbers. When we subtract, we replace both of them with a single number. Now it’s available for the next instruction.

## 0:30–1:19 · Follow the example

*Show the illustration on @image1. Write `3 4 - 5 *`. Stop after the minus sign. Replace `3 4 -` with its value on your working sheet. Read the remaining multiplication with that value in front.*

![Subtracting 4 from 3 leaves minus one. Multiplying that subtotal by 5 gives minus five.](trace.svg)

**Adam.** How do we know what the five multiplies?

**Sammy.** Look at what’s left after the subtraction. There’s only minus one on the stack. Put five above it. The asterisk takes those two numbers and gives us minus five. On paper we’d write the same calculation as `(3 - 4) * 5`.

## 1:19–2:33 · Put the subtotal back

**Adam.** Why can we use the same two variables again?

**Sammy.** We’ve finished using the first pair as soon as the subtraction goes back on the stack. The next assignments replace the old contents of `right` and `left`. The subtotal is safe because the stack already holds its own copy.

*Switch @image1 to the editor. Zoom to the line below. Trace `values.push(left - right)` before moving on. `values.top()` shows the saved difference. Once 5 is pushed, the next two reads put 5 in `right` and the difference in `left`. Run the program and pause on the result.*

```cpp
values.push(left - right);
```

![Editor and PowerShell mock-up for lesson81.cpp showing the initial result.](screen.svg)

```text
Subtotal -1
Answer -5
```

**Sammy.** Read the subtotal first. If you got minus one, your subtraction is in the right order. The answer then tells you what happened when the program multiplied that subtotal by five. You can check the two operations separately.

## 2:33–3:37 · Try the change

**Adam.** Can I change the answer without changing the subtotal?

**Sammy.** Keep the first three tokens exactly as they are. Change the number that arrives after the subtraction. Tell me which of the two printed lines should stay the same.

*Pause for a prediction. Change the last value pushed from 5 to 2. Save, recompile and rerun the program.*

![The multiplier changes. The earlier subtraction still gives minus one.](practice.svg)

**Sammy.** The subtotal is still minus one. The last multiplier is now two, so the final answer is minus two. If the first line changed as well, check whether you edited a number that arrived before the subtraction.

## Source for the recording

```cpp
#include <iostream>
#include <stack>

int main() {
    std::stack<long long> values;
    values.push(3);
    values.push(4);
    auto right = values.top();
    values.pop();
    auto left = values.top();
    values.pop();
    values.push(left - right);
    std::cout << "Subtotal " << values.top() << '\n';
    values.push(5);
    right = values.top();
    values.pop();
    left = values.top();
    values.pop();
    values.push(left * right);
    std::cout << "Answer " << values.top() << '\n';
    return 0;
}
```

[Practise the example](lesson.md) · [Previous script](../080/script.md) · [Recording guide](../index.md) · [Next script](../082/script.md)
