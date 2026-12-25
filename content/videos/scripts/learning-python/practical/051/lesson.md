<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/051/lesson.md

PURPOSE:
  Teach the Python exercise “Decide whether one row belongs”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 051 · Decide whether one row belongs

[Video script](script.md) · [lesson51.py](lesson51.py) · [Illustration](trace.svg) · [Screen](screen.svg)

**When should I see an unchanged row?**

A predicate is a function that answers a yes or no question. Here it takes a row and the requested view. Its answer decides whether we display that row.

## 1. Make a decision for one row

Draw two columns headed all and changes. Put Read unchanged under both. Tick the column where you expect that row to appear.

![Read stays in the report. The all view shows it and the changes view hides it.](trace.svg)

## 2. Return the result of a condition

Open your [practice folder](../index.md) for Python 3.14 in your editor and terminal. Keep four spaces for each level of indentation. Save before running.

Create `lesson51.py` in your editor. Type the complete program or open [lesson51.py](lesson51.py).

```python
from dataclasses import dataclass
from enum import Enum


@dataclass(frozen=True)
class Row:
    name: str
    status: str


class Mode(Enum):
    ALL = "all"
    CHANGES = "changes"


def show(row, mode):
    return mode is Mode.ALL or row.status != "unchanged"


row = Row("Read", "unchanged")
print("Show" if show(row, Mode.ALL) else "Hide")
print("Show" if show(row, Mode.CHANGES) else "Hide")
```

**Find this line**

```python
return mode is Mode.ALL or row.status != "unchanged"
```

`is` checks which enumeration member we have. For `Mode.CHANGES` the first test fails, so Python compares the text stored in `row.status`.

Our function answers one yes or no question. Does this row belong in the selected view? A function that returns that kind of answer is often called a predicate. Follow the first call. Asking for every row is enough to say yes straight away.

**Where are the lines that return True and False?**

Both comparisons already give Boolean answers. We return their combined result directly. When the mode is ALL, the first comparison gives True and Python can skip the second. Otherwise it uses the comparison with the status word. The print calls choose the human-readable labels.

## 3. Run the saved file

Choose the command for your system.

**PowerShell on Windows**

```powershell
py -3.14 lesson51.py
```

**Ubuntu Bash**

```bash
python3 lesson51.py
```

![Python editor and PowerShell mock-up with the expected result for lesson51.py](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Show
Hide
```

The two calls print Show and Hide. The first one asked for every row. The second needed a change and Read hadn’t changed. We still have the same row available for another question.

## 5. Try a change

**What if Read advances by one check on the next run?**

Replace the status of Read with advanced. Leave the two mode arguments alone. Predict the two answers and run it again.

Use `row = Row("Read", "advanced")`. Save and run again.

**Check your answer.** Both answers are now Show. Every row belongs in the first view, and the new status also meets the second condition. Notice we never had to edit the rule to make that happen.

![A changed row passes both choices.](practice.svg)

**If you get stuck.** Use `is` with the enum member and `!=` with the status text. Comparing strings by identity can give the wrong answer.

Next we’ll let the same kind of decision work through the whole list.

[Previous lesson](../050/lesson.md) · [Python lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/review-reports.md) · [Next lesson](../052/lesson.md)
