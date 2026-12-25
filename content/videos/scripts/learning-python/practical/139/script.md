<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/139/script.md

PURPOSE:
  Present the Python demonstration. Write a report for one expression.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 139 · Write a report for one expression

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson139.py](lesson139.py) · [infix.py](../101/infix.py) · [expression_tree.py](../113/expression_tree.py) · [operation.py](../130/operation.py) · [calculate.py](../133/calculate.py) · [report.py](report.py). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

**Windows PowerShell**

```powershell
py -3.14 lesson139.py
```

**Ubuntu Bash**

```bash
python3 lesson139.py
```

## 0:00–0:34 · Convert, build and calculate

*Adam turns to Sammy. Show @image1 full screen. Leave time to read the first expression.*

**Adam.** Sammy, I’ve got two messages pointing at column three. Have I made the same mistake twice?

**Sammy.** Let me see the two lines. They do both point to column three. I’ll put them next to each other. On one line the program didn’t even get as far as doing arithmetic. On the other it got all the way to the division.

## 0:34–1:23 · Find the stage that raised the message

*Zoom in on @image1. Read `1+2*3` and work out its value. Find the line in the helper that puts an equals sign before a successful answer. Read `2+*3`. After the plus we need a value. The converter stops at the star. No tree is built for this line. Read `12/(3-3)`. The writing is valid. Follow the result from the division back to the column list.*

![The star on the second line causes a syntax error. On the third line the slash has a zero divisor.](trace.svg)

**Adam.** When I see column three, do I always go to the same place in the program to fix it?

**Sammy.** First look at the line you typed. In the second expression I’m pointing to a star straight after a plus. In the third expression the slash is in exactly the right place. It’s the value on the right of that slash that gives us the problem. Read the words after the column number.

## 1:23–2:33 · Read the Python program

*Switch @image1 to the editor. Highlight this line in `lesson139.py`.*

```python
row = report(text)
```

**Adam.** Where does Python turn a builder error into a report?

**Sammy.** Look for the try block around the call to build. A value error from that step becomes a row with a false flag and an explanation. An ordinary division problem comes back in the result instead. Both routes supply a row to the same caller.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing lesson139.py and the expected result.](screen.svg)

```text
= 7
col 3 expected value
col 3 division by zero
```

**Sammy.** Read the three reports. The first gives us seven. The second says it expected a value. The third tells us the divisor is zero. We’ve got three different outcomes from the same call.

## 2:33–3:40 · Try the change

**Adam.** Where do we point if I finish typing just after a plus sign?

*On @image1 change the example. Replace `"2+*3"` with `"2+"` and `"12/(3-3)"` with `"12/3"` in the list. Look for an error at the end of the second expression and a value for the third. Run again.*

![Practice mock-up. The missing value belongs at the end of the second line.](practice.svg)

```plaintext
= 7
end expected value
= 4
```

**Sammy.** That’s an interesting one. There’s no next character for me to point at. We use the word end. Now look at the following expression. There’s a complete division and this time its divisor is three. We should still see the answer four.

**Sammy.** Try an empty string in the middle. We still need a report for that line, and we still want the following answer.

## Files for the demonstration

**`report.py`**

The converter supplies a message for incorrect syntax. The builder can reject a tree that exceeds its size limit. For a valid tree, use the index returned by the calculation to find the original column.

```python
from dataclasses import dataclass
from calculate import calculate
from expression_tree import build
from infix import convert


@dataclass(frozen=True)
class Row:
    ok: bool
    text: str


def report(text):
    plan = convert(text)
    if not plan.ok():
        place = f"col {plan.column}" if plan.column else "end"
        return Row(False, f"{place} {plan.problem}")
    try:
        nodes = build(plan.postfix)
    except ValueError as error:
        return Row(False, str(error))
    result = calculate(nodes, len(nodes) - 1)
    if result.ok():
        return Row(True, f"= {result.value}")
    # Each node has the same index as its postfix token.
    column = plan.columns[result.index]
    return Row(False, f"col {column} {result.problem}")
```

**lesson139.py**

```python
from report import report

lines = ["1+2*3", "2+*3", "12/(3-3)"]
for text in lines:
    row = report(text)
    print(row.text)
```

[Practise the example](lesson.md) · [Previous script](../138/script.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/tree-evaluation.md) · [Next script](../140/script.md)
