<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/053/lesson.md

PURPOSE:
  Teach the Python exercise “Sort by status and then by name”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 053 · Sort by status and then by name

[Video script](script.md) · [lesson53.py](lesson53.py) · [Illustration](trace.svg) · [Screen](screen.svg)

**Which of two added rows should appear first?**

We’ll arrange the rows alphabetically by status. When two rows share the same status, we’ll compare their names. The first field we compare is called the primary sort key. The name is the second key.

## 1. Find a tie in the first field

Put Write added above Check added. Write Save removed and Read unchanged on separate lines. Circle the two identical status words.

![Write and Check both have the status added. Comparing their names puts Check first.](trace.svg)

## 2. Sort with a pair of keys

Open your [practice folder](../index.md) for Python 3.14 in your editor and terminal. Keep four spaces for each level of indentation. Save before running.

Create `lesson53.py` in your editor. Type the complete program or open [lesson53.py](lesson53.py).

```python
from dataclasses import dataclass


@dataclass(frozen=True)
class Row:
    name: str
    status: str


rows = [
    Row("Write", "added"), Row("Read", "unchanged"),
    Row("Check", "added"), Row("Save", "removed"),
]
ordered = sorted(rows, key=lambda r: (r.status, r.name))
for row in ordered:
    print(row.status, row.name)
```

**Find this line**

```python
ordered = sorted(rows, key=lambda r: (r.status, r.name))
```

The little function after `lambda` returns a pair for each row. Python compares the first items and uses the second items to break a tie. `sorted` returns a new list.

Read the status first. For our sample words, added comes before removed and unchanged in alphabetical order. Now take the two added entries. We’ve run out of information in that first column. Move across to the names and compare Check with Write.

**What does the small function after key give back?**

The lambda gives back a tuple with two pieces in a particular order. Python compares the status first. When the two statuses agree, it compares the names. Sorted returns a new list. We can print that list and still refer to the original order if we want to.

## 3. Run the saved file

Choose the command for your system.

**PowerShell on Windows**

```powershell
py -3.14 lesson53.py
```

**Ubuntu Bash**

```bash
python3 lesson53.py
```

![Python editor and PowerShell mock-up with the expected result for lesson53.py](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
added Check
added Write
removed Save
unchanged Read
```

Check now appears above Write even though we supplied Write first. Both keep the added label. The next groups are removed and unchanged. The same four rows are present. Only their order has changed.

## 5. Try a change

**Will the two added rows swap again if I reverse the input?**

Exchange the positions of the two added entries in the source. Leave their labels alone. Save and run again.

Swap the two `Row` expressions with the status `"added"`. Save and run again.

**Check your answer.** Check still appears first. The second comparison resolves the tie independently of the order we received. If we’d only wanted to preserve the incoming order of equal entries, we could have used the stable sort from lesson 19 with just one key.

![Swapping the tied inputs makes no difference to the sorted names.](practice.svg)

**If you get stuck.** Keep parentheses around `(r.status, r.name)` so the function supplies one pair for each row.

Choose the tie rule before checking a sorted result.

[Previous lesson](../052/lesson.md) · [Python lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/review-reports.md) · [Next lesson](../054/lesson.md)
