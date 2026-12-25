<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/080/script.md

PURPOSE:
  Demonstrate the C++ exercise “Subtract in the right order”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 080 · Subtract in the right order

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:37 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson80.cpp](lesson80.cpp). Open the unedited example in the editor and keep the result covered.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson80.cpp -o lesson80.exe
.\lesson80.exe
```

**Bash on Ubuntu**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson80.cpp -o lesson80
./lesson80
```

## 0:00–0:30 · Choose the left and right operands

*At the Umicom office workstation, Islam points to @image1. The first value removed belongs on the right of subtraction.*

**Islam.** Sammy, I’ve put three in first. Why do we take four out first?

**Sammy.** Remember the stack we used for brackets? We always had to deal with the most recent opening bracket first. Now we’re storing numbers. Put three on the stack, then put four above it. Which one can you reach straight away?

## 0:30–1:19 · Follow the example

*Show the illustration on @image1. Write `3 4 -`. Draw a stack with 3 at the bottom and 4 above it. Leave two spaces on paper for the subtraction. Fill in the right space first.*

![Push 3, then 4. Remove 4 as the right operand, then 3 as the left. Three minus four gives minus one.](trace.svg)

**Islam.** If four comes out first, why don’t I write four minus three?

**Sammy.** Go back to the expression you started with. Read three, four, subtract. You want three minus four. The four came in second, so the first value you take out belongs on the right. Give it that name before touching the next value.

## 1:19–2:33 · Remove two values from a stack

**Islam.** Could I write `right` equals `values.pop()`?

**Sammy.** In C++ that call removes the item and returns no value. Look one line above it. We copy the top integer into `right` while it’s still there. Now we can remove the original and use our copy later in the subtraction.

*Switch @image1 to the editor. Zoom to the line below. `values.top()` reads the top integer. Store a copy in `right` and call `pop()` to remove it. Repeat for `left`. This example supplies both numbers before either removal. Run the program and pause on the result.*

```cpp
int right = values.top();
```

![Editor and PowerShell mock-up for lesson80.cpp showing the initial result.](screen.svg)

```text
Right 4
Left 3
Answer -1
```

**Sammy.** The first two lines let us check the order before we look at the answer. Right is four and left is three. Read the calculation as left minus right. The result is minus one. A positive one would tell us to check the order.

## 2:33–3:37 · Try the change

**Islam.** Would addition have exposed a mistake here?

**Sammy.** Try adding three and four both ways. You’ll get seven each time. Now keep subtraction and reverse just the two numbers we put in. Predict the sign of the answer.

*Pause for a prediction. Exchange the positions of 3 and 4 when putting them on the stack. Save, recompile and rerun the program.*

![Reversing the inputs changes the sign of the difference.](practice.svg)

**Sammy.** Three now comes out first. It goes on the right, leaving four on the left. Four minus three gives one. A pair of unequal values and an operation that depends on order make this a useful check.

## Source for the recording

```cpp
#include <iostream>
#include <stack>

int main() {
    std::stack<int> values;
    values.push(3);
    values.push(4);
    int right = values.top();
    values.pop();
    int left = values.top();
    values.pop();
    std::cout << "Right " << right << '\n';
    std::cout << "Left " << left << '\n';
    std::cout << "Answer " << left - right << '\n';
    return 0;
}
```

[Practise the example](lesson.md) · [Previous script](../079/script.md) · [Recording guide](../index.md) · [Next script](../081/script.md)
