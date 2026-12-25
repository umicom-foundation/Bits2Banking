<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/139/lesson.md

PURPOSE:
  Guide learners through the Python example. Write a report for one expression.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 139 · Write a report for one expression

[Video script](script.md) · [lesson139.py](lesson139.py) · [infix.py](../101/infix.py) · [expression_tree.py](../113/expression_tree.py) · [operation.py](../130/operation.py) · [calculate.py](../133/calculate.py) · [report.py](report.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Why do two different errors both point to column three?**

We’ll give the caller a single **report** for a line of text. It contains a success flag and the text to display. Conversion checks the order of the symbols. The builder checks the tree. The calculator checks each operation.

## 1. Find the stage that raised the message

1. Read `1+2*3` and work out its value. Find the line in the helper that puts an equals sign before a successful answer.
2. Read `2+*3`. After the plus we need a value. The converter stops at the star. No tree is built for this line.
3. Read `12/(3-3)`. The writing is valid. Follow the result from the division back to the column list.

![The star on the second line causes a syntax error. On the third line the slash has a zero divisor.](trace.svg)

**When I see column three, do I always go to the same place in the program to fix it?**

First look at the line you typed. In the second expression I’m pointing to a star straight after a plus. In the third expression the slash is in exactly the right place. It’s the value on the right of that slash that gives us the problem. Read the words after the column number.

## 2. Prepare the Python example

Use the [Python setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use Python 3.14. Save the examples as plain text with the extension `.py`.

Save [infix.py](../101/infix.py), [expression_tree.py](../113/expression_tree.py), [operation.py](../130/operation.py), [calculate.py](../133/calculate.py) and [report.py](report.py) in that folder. Keep these files side by side. Create `lesson139.py` in the practice folder. Type the example or open [lesson139.py](lesson139.py).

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

**Read this line again**

```python
row = report(text)
```

**Where does Python turn a builder error into a report?**

Look for the try block around the call to build. A value error from that step becomes a row with a false flag and an explanation. An ordinary division problem comes back in the result instead. Both routes supply a row to the same caller.

## 3. Run the program

Save the files and use the command for your system.

**Windows PowerShell**

```powershell
py -3.14 lesson139.py
```

**Ubuntu Bash**

```bash
python3 lesson139.py
```

![Editor and PowerShell mock-up showing lesson139.py and the expected result.](screen.svg)

## 4. Read the result

```text
= 7
col 3 expected value
col 3 division by zero
```

The first line shows a value. The next two lines both name column 3. The messages tell you which part of the work stopped. Each line starts with a fresh call to the report function.

## 5. Try a change

**Where do we point if I finish typing just after a plus sign?**

1. Replace `"2+*3"` with `"2+"` and `"12/(3-3)"` with `"12/3"` in the list.
2. Look for an error at the end of the second expression and a value for the third.
3. Save the file and repeat the command.

![Practice mock-up. The missing value belongs at the end of the second line.](practice.svg)

**Expected output after the change**

```plaintext
= 7
end expected value
= 4
```

That’s an interesting one. There’s no next character for me to point at. We use the word end. Now look at the following expression. There’s a complete division and this time its divisor is three. We should still see the answer four.

**One more check.** Replace the second expression with `""`. Expect `end expected value`. The program has a line to process even when there are no characters on it.

## If you get a different result

If the message after `2+` names a column, check how the helper handles the converter’s column zero. It marks the end of the line.

If Python reports `ModuleNotFoundError`, save the linked modules beside `lesson139.py`. Check for a hidden `.txt` extension.

[Previous lesson](../138/lesson.md) · [Python lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/tree-evaluation.md) · [Next lesson](../140/lesson.md)
