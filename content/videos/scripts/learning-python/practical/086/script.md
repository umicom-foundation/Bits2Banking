<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/086/script.md

PURPOSE:
  Demonstrate the Python exercise “Evaluate a complete expression”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 086 · Evaluate a complete expression

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:52 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson86.py](lesson86.py) · [postfix.py](postfix.py). Put the shared evaluator beside the main program. Open the unedited example in the editor and keep the result covered.

**PowerShell on Windows**

```powershell
py -3.14 lesson86.py
```

**Bash on Ubuntu**

```bash
python3 lesson86.py
```

## 0:00–0:31 · Follow one calculation all the way through

*At the Umicom office workstation, Islam points to @image1. The rightmost value is the top of the stack.*

**Islam.** Sammy, we’ve put five on the stack. Why do we leave it there for so long?

**Sammy.** Read the next two numbers. You’ve got one and two, with a plus sign following them. Those are the two most recent values, so add them first. Keep a finger on the five. I’ll ask you for it in a moment.

## 0:31–1:22 · Follow the example

*Show the illustration on @image1. Copy `5 1 2 + 4 * + 3 -`. Write the stack after each operator. Keep the top value on the right. When you have 5 and 12 left, circle the next plus sign.*

![The subtotal 3 becomes 12. Adding the saved 5 makes 17. Subtracting 3 gives 14.](trace.svg)

**Islam.** Is that where the five comes back in?

**Sammy.** Exactly. One plus two gave us three. Three times four gave us twelve. Now we’re ready for five plus twelve. That leaves seventeen. Read the last two tokens and you can finish the subtraction before we open the program.

## 1:22–2:44 · Connect the calculator to a short program

**Islam.** How does Python know which file contains `evaluate`?

**Sammy.** Look at the first line in the short file. We import the function from a module called `postfix`. Keep `postfix.py` next to this example. Python can then find the module when it runs the short file and use the function by name.

*Switch @image1 to the editor. Zoom to the line below. Start at the call to `evaluate`. In `postfix.py`, trace a number to `values.append(int(word))`, then an operator to the two removals. Find `values.append(result)`. The final `Result` carries the answer back to the short program. Run the program and pause on the result.*

```python
result = evaluate("5 1 2 + 4 * + 3 -")
```

![Editor and PowerShell mock-up for lesson86.py showing the initial result.](screen.svg)

```text
Answer 14
```

**Sammy.** Fourteen is the answer to the whole expression. To check it, write `5 + (1 + 2) * 4 - 3` and work from the parentheses out. The stack took care of the grouping for us because we supplied the operators in the right places.

## 2:44–3:52 · Try the change

**Islam.** Do I have to change the calculator itself to try a different operation?

**Sammy.** Leave the longer file alone. Find the expression in the short program. Replace the very last minus sign with a slash. Stop just before that slash and read the last two numbers to me.

*Pause for a prediction. In the short program, change only the final `-` in the expression to `/`. Save the file and run it again.*

![The final division uses 17 and 3. The integer answer is 5.](practice.svg)

**Sammy.** Seventeen and three are waiting. Three goes into seventeen five whole times, with two left over. The calculator returns the integer quotient, so the program prints five. Only the input changed. Every earlier step still gave the same result.

## Source for the recording

**postfix.py** · Shared evaluator

```python
from dataclasses import dataclass


@dataclass(frozen=True)
class Result:
    value: int
    token: int
    problem: str

    def ok(self):
        return self.problem == ""


def evaluate(text):
    """Evaluate one line. A problem at token zero belongs to the end."""
    values = []
    for number, word in enumerate(text.split(), start=1):
        if word not in ("+", "-", "*", "/"):
            if len(word) > 4 or not all("0" <= c <= "9" for c in word):
                return Result(0, number, "invalid number")
            values.append(int(word))
            continue

        if len(values) < 2:
            return Result(0, number, "need two values")
        right = values.pop()
        left = values.pop()
        if word == "+":
            result = left + right
        elif word == "-":
            result = left - right
        elif word == "*":
            result = left * right
        else:
            if right == 0:
                return Result(0, number, "division by zero")
            # Divide magnitudes first so negative answers truncate towards zero.
            magnitude = abs(left) // abs(right)
            result = -magnitude if (left < 0) != (right < 0) else magnitude
        if not -9999 <= result <= 9999:
            return Result(0, number, "out of range")
        values.append(result)

    if not values:
        return Result(0, 0, "empty expression")
    if len(values) != 1:
        return Result(0, 0, "extra values")
    return Result(values[-1], 0, "")
```

**lesson86.py** · Program to run

```python
from postfix import evaluate

result = evaluate("5 1 2 + 4 * + 3 -")
if result.ok():
    print("Answer", result.value)
else:
    print(result.problem)
```

[Practise the example](lesson.md) · [Previous script](../085/script.md) · [Recording guide](../index.md) · [Next script](../087/script.md)
