<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/130/script.md

PURPOSE:
  Present the Python demonstration. Return a value or an error.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 130 · Return a value or an error

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson130.py](lesson130.py) · [operation.py](operation.py). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

**Windows PowerShell**

```powershell
py -3.14 lesson130.py
```

**Ubuntu Bash**

```bash
python3 lesson130.py
```

## 0:00–0:34 · Read the message before the value

*Adam turns to Sammy. Show @image1 full screen. Leave time to read the first expression.*

**Adam.** Sammy, I’ve seen programs return zero if something goes wrong. What happens if zero is the right answer?

**Sammy.** You’ve picked the perfect calculation for that question. Eight minus eight. Let me give the answer two spaces on the screen. One for the number and one for a message. We’ll use the message to decide whether we can read the number.

## 0:34–1:23 · Ask whether the operation succeeded

*Zoom in on @image1. Write `8 - 8`. Keep a space for the result and another for a possible message. Read the `apply` function below. Find the check on the inputs, the subtraction and the check on the result. In the main program find `ok()`. Follow the path it takes when the message is empty. Only that path should print a value.*

![Both leaves hold 8. The result is a valid zero and the message is empty.](trace.svg)

**Adam.** Why would you put zero in the answer if something went wrong?

**Sammy.** A calculation like eight minus eight really does give zero. So we need a separate way to tell whether there’s an answer to read. In this example I check the message first. If there’s a problem, I show you the message and leave the number alone.

## 1:23–2:33 · Read the Python program

*Switch @image1 to the editor. Highlight this line in `lesson130.py`.*

```python
if answer.ok():
```

**Adam.** Do we have to put the parentheses after answer.ok?

**Sammy.** Yes. Without them you’d be looking at a method object. With the parentheses you ask Python to run the method and give you a Boolean answer. Try reading the condition aloud. Has the calculation succeeded? Now follow the matching branch.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing lesson130.py and the expected result.](screen.svg)

```text
Value 0
```

**Sammy.** There’s our zero. That’s exactly what eight minus eight should give us. Let’s leave those two numbers in the editor and change the sign between them. This time I want the program to tell me it doesn’t know what to do.

## 2:33–3:40 · Try the change

**Adam.** Can we check the other path without changing either of the two numbers?

*On @image1 change the example. Change `"-"` to `"?"` in the call to `apply` in the main example. Leave the helper unchanged. Decide which field to read when the check fails. Run again.*

![Practice mock-up. An unrecognised sign produces a message.](practice.svg)

```plaintext
unknown operator
```

**Sammy.** The question mark reaches the final choice in the function. There’s no arithmetic rule for that sign. Follow the result back to the caller. This time you see the explanation and there’s no line claiming the value is zero.

**Sammy.** Put the minus back and run it once more. If you get a value of zero again, you’ve now seen both ways a caller can handle an answer.

## Files for the demonstration

**`operation.py`**

Read the input limits first. Then look for the four signs. The last check runs after a valid operation and before the caller receives the value.

```python
from dataclasses import dataclass


@dataclass(frozen=True)
class Answer:
    value: int
    problem: str

    def ok(self):
        return self.problem == ""


def apply(sign, left, right):
    if not (-9999 <= left <= 9999 and -9999 <= right <= 9999):
        return Answer(0, "out of range")
    if sign == "+":
        value = left + right
    elif sign == "-":
        value = left - right
    elif sign == "*":
        value = left * right
    elif sign == "/":
        if right == 0:
            return Answer(0, "division by zero")
        # Match the integer quotient used by the other calculators.
        size = abs(left) // abs(right)
        value = -size if (left < 0) != (right < 0) else size
    else:
        return Answer(0, "unknown operator")
    if not -9999 <= value <= 9999:
        return Answer(0, "out of range")
    return Answer(value, "")
```

**lesson130.py**

```python
from operation import apply

answer = apply("-", 8, 8)
if answer.ok():
    print("Value", answer.value)
else:
    print(answer.problem)
```

[Practise the example](lesson.md) · [Previous script](../129/script.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/tree-evaluation.md) · [Next script](../131/script.md)
