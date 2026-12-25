<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/086/lesson.md

PURPOSE:
  Teach the Python exercise “Evaluate a complete expression”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 086 · Evaluate a complete expression

[Video script](script.md) · [lesson86.py](lesson86.py) · [postfix.py](postfix.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

<!-- The dialogue and stage directions are kept in the companion script. The written lesson uses a standalone question and numbered steps for readers working without the video.
Sammy, we’ve put five on the stack. Why do we leave it there for so long?
Copy `5 1 2 + 4 * + 3 -`. Write the stack after each operator. Keep the top value on the right. When you have 5 and 12 left, circle the next plus sign.
-->

**How does a calculator keep the first value while it evaluates a group inside parentheses?**

An evaluator takes an expression and returns a result. Ours reads one to four decimal digits per number and the four operators `+`, `-`, `*` and `/`. Separate tokens with spaces. Every answer must fit between −9999 and 9999. The short program asks `ok()` whether the answer is usable.

## 1. Follow one calculation all the way through

1. Write `5 + (1 + 2) * 4 - 3` on paper. Work inside the parentheses first.
2. Multiply 3 by 4 to get 12. Now use the 5 you set aside. Adding it gives 17.
3. Subtract 3 to get 14. Compare that order with the stack in the illustration.

![The subtotal 3 becomes 12. Adding the saved 5 makes 17. Subtracting 3 gives 14.](trace.svg)

**Is that where the five comes back in?**

Exactly. One plus two gave us three. Three times four gave us twelve. Now we’re ready for five plus twelve. That leaves seventeen. Read the last two tokens and you can finish the subtraction before we open the program.

## 2. Connect the calculator to a short program

Follow the [Python practice folder and setup](../index.md). Open that folder in your editor and terminal. Use Python 3.14. Keep four spaces for each indentation level.

Save the shared evaluator as [postfix.py](postfix.py) first. Save the short program as [lesson86.py](lesson86.py) beside it. Both listings follow below.

### How to read the two files

1. Start with the short program at the bottom. Find the quoted expression passed to `evaluate`.
2. In the longer file, find `Result`. Its three fields hold a number, a position and a message. An empty message means success.
3. Follow one number through the loop. The program checks the digits, saves the number on the stack and moves to the next token.
4. Follow the first plus sign. Find the check for two values, the right and left operands, and the line that saves their sum.
5. Find the check for one remaining value. Now return to the short program to see what it prints.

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

**Read this line again**

```python
result = evaluate("5 1 2 + 4 * + 3 -")
```

Start at the call to `evaluate`. In `postfix.py`, trace a number to `values.append(int(word))`, then an operator to the two removals. Find `values.append(result)`. The final `Result` carries the answer back to the short program.

**How does Python know which file contains `evaluate`?**

Look at the first line in the short file. We import the function from a module called `postfix`. Keep `postfix.py` next to this example. Python can then find the module when it runs the short file and use the function by name.

## 3. Run the saved program

Enter `Get-ChildItem` in PowerShell or `ls` in Bash. Check that you can see `postfix.py`, `lesson86.py`.

Save before you run. Type the command at the shell prompt. If you see `>>>`, enter `exit()` to leave the interactive interpreter.

**PowerShell on Windows**

```powershell
py -3.14 lesson86.py
```

**Bash on Ubuntu**

```bash
python3 lesson86.py
```

![Editor and PowerShell mock-up for lesson86.py showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
Answer 14
```

Fourteen is the answer to the whole expression. To check it, write `5 + (1 + 2) * 4 - 3` and work from the parentheses out. The stack took care of the grouping for us because we supplied the operators in the right places.

## 5. Try a change

**Do I have to change the calculator itself to try a different operation?**

1. In the short program, change only the final `-` in the expression to `/`.
2. Which two values are still on the stack immediately before division?
3. Save the change and repeat the run command.

![The final division uses 17 and 3. The integer answer is 5.](practice.svg)

**Expected output after the change**

```plaintext
Answer 5
```

**Check your answer.** Seventeen and three are waiting. Three goes into seventeen five whole times, with two left over. The calculator returns the integer quotient, so the program prints five. Only the input changed. Every earlier step still gave the same result.

**One more check.** Try `0 3 -`. Expect `Answer -3`. Then try `-3` alone. Our input rules accept one to four digits per number, so that spelling gives `invalid number`.

If Python reports `ModuleNotFoundError`, check the spelling of `postfix.py` and save it beside the program.

[Previous lesson](../085/lesson.md) · [Python lessons](../index.md) · [Compare the three calculators](../../../learning-cpp/practical/postfix-calculator.md) · [Next lesson](../087/lesson.md)
