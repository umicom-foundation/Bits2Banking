<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/054/lesson.md

PURPOSE:
  Teach the Python exercise “Count shown rows and changes separately”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 054 · Count shown rows and changes separately

[Video script](script.md) · [lesson54.py](lesson54.py) · [Illustration](trace.svg) · [Screen](screen.svg)

**Why can the same report show four rows and three changes?**

The number of lines on the screen can change even when the file stays exactly the same. Keep one count for the rows you display and another for the rows whose status differs from `unchanged`.

## 1. Trace both counters

Start two counters at zero. Label the first shown and the second changes. Keep the four input rows in front of you. Put a mark beside Read so you remember to watch it closely.

![In the full view Read adds one to shown and nothing to changes.](trace.svg)

## 2. Keep a count for each question

Open your [practice folder](../index.md) for Python 3.14 in your editor and terminal. Keep four spaces for each level of indentation. Save before running.

Create `lesson54.py` in your editor. Type the complete program or open [lesson54.py](lesson54.py).

```python
from dataclasses import dataclass


@dataclass(frozen=True)
class Row:
    name: str
    status: str


rows = [
    Row("Check", "added"), Row("Read", "unchanged"),
    Row("Save", "removed"), Row("Write", "advanced"),
]
show_all = False
shown = 0
changes = 0
for row in rows:
    changed = row.status != "unchanged"
    if changed:
        changes += 1
    if show_all or changed:
        shown += 1
print(f"Shown {shown} of {len(rows)}")
print(f"Changes {changes}")
```

**Find this line**

```python
if show_all or changed:
```

The indented line below this condition increases `shown`. Its position matters. Align this `if` with the earlier `if changed` so the two decisions are independent.

In the shorter view, Check increases both counters. Read increases neither, because it stayed the same and we aren’t displaying it. Save and Write each increase both. Now keep the same data and think about showing everything.

**Does the second if run only when the first one is true?**

Look at the left edges. Both conditions start in the same column inside the loop. The first one asks whether the status changed. The next one asks whether to display this row. That means an unchanged row can still increase the display count when we want the full view.

## 3. Run the saved file

Choose the command for your system.

**PowerShell on Windows**

```powershell
py -3.14 lesson54.py
```

**Ubuntu Bash**

```bash
python3 lesson54.py
```

![Python editor and PowerShell mock-up with the expected result for lesson54.py](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Shown 3 of 4
Changes 3
```

The first line tells us we selected three of the four rows. The second tells us that three rows changed. Those numbers match because we asked to see only the changes.

## 5. Try a change

**Which line should change when I show every row?**

Switch on the full view in the example. Leave the four statuses alone. Run the program again and follow Read through both decisions.

Use `show_all = True` before the loop. Save and run again.

**Check your answer.** Shown goes up to four. Changes stays at three. Read has joined the display but it hasn’t become a changed check. If you see four changes, find the line that increases that counter and check which condition controls it.

![Read increases the display count alone.](practice.svg)

**If you get stuck.** Keep both print calls at the left margin. Indenting them inside the loop would show running totals instead of just the final ones.

Try both views whenever two numbers happen to agree on your first run.

[Previous lesson](../053/lesson.md) · [Python lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/review-reports.md) · [Next lesson](../055/lesson.md)
