<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/052/lesson.md

PURPOSE:
  Teach the Python exercise “Filter without losing the original”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 052 · Filter without losing the original

[Video script](script.md) · [lesson52.py](lesson52.py) · [Illustration](trace.svg) · [Screen](screen.svg)

**Can I hide a row without losing it?**

Filtering means choosing the entries that satisfy a rule. You’ll build a second collection from the entries that pass the check. You can still go back to the original to choose a different view.

## 1. Select the rows by hand

Write Check, Read, Save and Write in that order. Mark only Read as unchanged. On a second line copy each name that should appear in the changes view.

![The filter selects Check, Save and Write while the original collection still holds four rows.](trace.svg)

## 2. Select rows with a list comprehension

Open your [practice folder](../index.md) for Python 3.14 in your editor and terminal. Keep four spaces for each level of indentation. Save before running.

Create `lesson52.py` in your editor. Type the complete program or open [lesson52.py](lesson52.py).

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
visible = [r for r in rows if r.status != "unchanged"]
for row in visible:
    print(row.name)
print("Original", len(rows))
```

**Find this line**

```python
visible = [r for r in rows if r.status != "unchanged"]
```

Read the comprehension as a loop. Take each `r` from `rows`, test the condition on the right, then keep the `r` on the left if the condition is true. The square brackets build a new list.

Follow Check into the new collection. Leave Read where it is. Save and Write follow Check. Now look back at the first collection. Did we ever ask it to remove an entry? That last question is what the final output line checks.

**Can you read the line inside the brackets a little more slowly?**

Start in the middle. For each row in rows, ask whether its status differs from unchanged. When it does, put that row in the new list. The first letter inside the bracket is the value we keep. The new list refers to the same row objects. We’re choosing entries, not editing them.

## 3. Run the saved file

Choose the command for your system.

**PowerShell on Windows**

```powershell
py -3.14 lesson52.py
```

**Ubuntu Bash**

```bash
python3 lesson52.py
```

![Python editor and PowerShell mock-up with the expected result for lesson52.py](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Check
Save
Write
Original 4
```

Three names appear in their original order. The original collection still has four entries. We’ve copied or collected the selected rows. We haven’t changed the status of Read or lost the ability to show it.

## 5. Try a change

**Could I reverse this and see only the entries that stayed the same?**

Reverse the comparison inside the selection rule. Make no changes to the four rows. Count how many names you expect before the last line.

Change `r.status != "unchanged"` to `r.status == "unchanged"` in the comprehension. Save and run again.

**Check your answer.** Read is the only name displayed and the original size is still four. Restore the original comparison before going on. We’ll order the displayed rows next, and that raises a different question about which collection we change.

![The second collection has one item. The four source entries remain.](practice.svg)

**If you get stuck.** Keep the square brackets around the expression. We use the resulting list separately from the original rows.

Use the original count to check that a display operation left the source available.

[Previous lesson](../051/lesson.md) · [Python lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/review-reports.md) · [Next lesson](../053/lesson.md)
