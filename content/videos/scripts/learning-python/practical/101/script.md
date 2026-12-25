<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/101/script.md

PURPOSE:
  Demonstrate the Python exercise “Convert an infix expression to postfix”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 101 · Convert an infix expression to postfix

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson101.py](lesson101.py) · [infix.py](infix.py). Save the linked files together. Open the original example. Keep the output covered until the first prediction.

**Windows PowerShell**

```powershell
py -3.14 lesson101.py
```

**Ubuntu Bash**

```bash
python3 lesson101.py
```

## 0:00–0:33 · A space now separates every output token

*At the Umicom office desk, Sara points to @image1. Start with the first row of the illustration.*

**Sara.** Sammy, how do we put the scanner, the stack and the checks together?

**Sammy.** Let’s use an expression we’ve already done by hand. We’ll check the short program first. You’ll see one line asking for the conversion. Then we’ll open the other file and follow a number and a sign along their two different routes.

## 0:33–1:22 · Follow the calculation

*Zoom in on @image1. Trace `2+3*5+4` with two columns on paper. Label them Waiting and Output. Put each number straight into Output. When the second plus arrives, move the multiplication and the first addition to Output. Save the new plus. Copy the final 4 and send the remaining plus. Put one space between each pair of output tokens.*

![The second plus releases two operators. The final output contains seven separate tokens.](trace.svg)

**Sara.** We had a much shorter program for this earlier. What do the extra lines do?

**Sammy.** Try thinking about twelve followed by three. If we print every digit next to the previous digit, the next program might read one hundred and twenty-three. We need a reliable gap between tokens. We also want to remember where a sign came from in case a later calculation fails.

## 1:22–2:32 · Read the Python program

*Switch @image1 to lesson101.py. Highlight the following line.*

```python
plan = convert("2+3*5+4")
```

**Sara.** How can `send_top` update three lists without any arguments?

**Sammy.** Look at where it’s defined. It’s inside `convert`, which creates the lists. The inner function can use those names. It removes a pair from the operator stack and appends the sign and column to their separate lists. The next conversion starts with fresh lists.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing lesson101.py and the first result.](screen.svg)

```text
2 3 5 * + 4 +
```

**Sammy.** Read the seven items on the screen. Count four numbers and three signs. The first operation uses three and five. We’ve finished the conversion. To check it yourself, carry out the operations in order and you should get twenty-one.

## 2:32–3:40 · Try the change

**Sara.** Can we change which operation comes first without changing the converter?

**Sammy.** Let’s try it. Which sign now appears first in the output?

*On @image1, make one change. In the short program, put parentheses around `2+3` to give `(2+3)*5+4`. Save the change and run the command again.*

![The first plus now precedes multiplication.](practice.svg)

```plaintext
2 3 + 5 * 4 +
```

**Sammy.** Put parentheses around the first addition in the short program. It now finishes before the five arrives. Two plus three gives five. Multiply that by five and add four to get twenty-nine. The converter shows that change by moving the first plus.

## Source for the recording

**lesson101.py**

```python
from infix import convert

plan = convert("2+3*5+4")
if plan.ok():
    print(plan.postfix)
else:
    print(plan.problem)
```

**Reading the converter**

1. Find `Result`. A successful conversion carries the postfix text and a list of its original columns. An error carries a message and a column, or zero for the end of the line.
2. Start at `convert`. Follow the first number through the digit loop. Look for the check that limits a number to four digits.
3. Trace the plus sign onto the stack. Look for the comparison that sends earlier signs on a tie.
4. Find the branch for a closing parenthesis. The loop stops at the opening marker. Only the signs inside the group go to the output.
5. Read the last few lines. If a value is missing or an opening is left over, the function reports a problem. Otherwise it returns the completed output.

**infix.py**

```python
from dataclasses import dataclass


@dataclass(frozen=True)
class Result:
    postfix: str
    columns: tuple[int, ...]
    column: int
    problem: str

    def ok(self):
        return not self.problem


def priority(op):
    return 2 if op in ("*", "/") else 1


def convert(text):
    words = []
    columns = []
    ops = []
    need_value = True

    def send_top():
        # Keep the original position when a sign moves to the output.
        sign, column = ops.pop()
        words.append(sign)
        columns.append(column)

    i = 0
    while i < len(text):
        start = i
        ch = text[i]
        i += 1
        if ch in " \r":
            continue
        if "0" <= ch <= "9":
            if not need_value:
                return Result("", (), start + 1, "expected operator")
            while i < len(text) and "0" <= text[i] <= "9":
                i += 1
            if i - start > 4:
                return Result("", (), start + 1, "number too long")
            words.append(text[start:i])
            columns.append(start + 1)
            need_value = False
        elif ch == "(":
            if not need_value:
                return Result("", (), start + 1, "expected operator")
            ops.append((ch, start + 1))
        elif ch == ")":
            if need_value:
                return Result("", (), start + 1, "expected value")
            while ops and ops[-1][0] != "(":
                send_top()
            if not ops:
                return Result("", (), start + 1, "extra close")
            ops.pop()
        elif ch in "+-*/":
            if need_value:
                return Result("", (), start + 1, "expected value")
            # All four operators group from the left on a tie.
            while ops and ops[-1][0] != "(" and priority(ops[-1][0]) >= priority(ch):
                send_top()
            ops.append((ch, start + 1))
            need_value = True
        else:
            return Result("", (), start + 1, "unknown symbol")

    if need_value:
        return Result("", (), 0, "expected value")
    while ops:
        if ops[-1][0] == "(":
            return Result("", (), ops[-1][1], "unclosed")
        send_top()
    return Result(" ".join(words), tuple(columns), 0, "")
```

[Practise the example](lesson.md) · [Previous script](../100/script.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next script](../102/script.md)
