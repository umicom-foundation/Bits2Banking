<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/081/lesson.md

PURPOSE:
  Teach the C++ exercise “Reuse an intermediate result”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 081 · Reuse an intermediate result

[Video script](script.md) · [lesson81.cpp](lesson81.cpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

<!-- The dialogue and stage directions are kept in the companion script. The written lesson uses a standalone question and numbered steps for readers working without the video.
Sammy, we’ve taken both numbers off the stack. Where do we put the answer?
Write `3 4 - 5 *`. Stop after the minus sign. Replace `3 4 -` with its value on your working sheet. Read the remaining multiplication with that value in front.
-->

**How can one operation use the answer from the previous one?**

An intermediate result is an answer you still need for a later operation. The two instructions in `3 4 - 5 *` use the same stack. The asterisk means multiply.

## 1. Save the first result

1. After `3 4 -`, write −1 as the only item on the stack.
2. Read `5`. You now have −1 below 5.
3. At `*`, take 5 as the right operand and −1 as the left. Return −5 to the stack.

![Subtracting 4 from 3 leaves minus one. Multiplying that subtotal by 5 gives minus five.](trace.svg)

**How do we know what the five multiplies?**

Look at what’s left after the subtraction. There’s only minus one on the stack. Put five above it. The asterisk takes those two numbers and gives us minus five. On paper we’d write the same calculation as `(3 - 4) * 5`.

## 2. Put the subtotal back

Follow the [C++ practice folder and setup](../index.md). Open that folder in your editor and terminal. Use C++17. Save with the `.cpp` extension.

Create `lesson81.cpp` in your editor. Type the complete example below or save [lesson81.cpp](lesson81.cpp) in your practice folder.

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

**Read this line again**

```cpp
values.push(left - right);
```

Trace `values.push(left - right)` before moving on. `values.top()` shows the saved difference. Once 5 is pushed, the next two reads put 5 in `right` and the difference in `left`.

**Why can we use the same two variables again?**

We’ve finished using the first pair as soon as the subtraction goes back on the stack. The next assignments replace the old contents of `right` and `left`. The subtotal is safe because the stack already holds its own copy.

## 3. Compile and run

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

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

![Editor and PowerShell mock-up for lesson81.cpp showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
Subtotal -1
Answer -5
```

Read the subtotal first. If you got minus one, your subtraction is in the right order. The answer then tells you what happened when the program multiplied that subtotal by five. You can check the two operations separately.

## 5. Try a change

**Can I change the answer without changing the subtotal?**

1. Change the last value pushed from 5 to 2.
2. Which line of output can you predict without repeating the multiplication?
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![The multiplier changes. The earlier subtraction still gives minus one.](practice.svg)

**Expected output after the change**

```plaintext
Subtotal -1
Answer -2
```

**Check your answer.** The subtotal is still minus one. The last multiplier is now two, so the final answer is minus two. If the first line changed as well, check whether you edited a number that arrived before the subtraction.

**One more check.** Use zero for the multiplier. The answer is zero, but you should still see a subtotal of minus one.

[Previous lesson](../080/lesson.md) · [C++ lessons](../index.md) · [Compare the three calculators](../postfix-calculator.md) · [Next lesson](../082/lesson.md)
