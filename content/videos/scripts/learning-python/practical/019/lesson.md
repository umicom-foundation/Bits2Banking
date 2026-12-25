<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/019/lesson.md

PURPOSE:
Teach Providing a function as the sort key with a complete Python example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 019 · Sort a report with a key function

[Recording script](script.md) · [Source file](lesson19.py) · [Screen](screen.svg) · [Illustration](trace.svg)

**Two checks have the same amount of work left. Which one should come first?**

Sort the report by the remaining count, with the largest first. If two counts tie, keep their original order. A stable sort makes that last part predictable.

## 1. Order rows without losing ties

Write Read with one remaining, Write with three and Save with one. Underline the two ones and note which appears first.

![A stable sort preserves the order of tied rows](trace.svg)

**Providing a function as the sort key**

Each tuple holds the name first and the count second. Our function returns position one, so sorting uses the count. We pass the function itself to sorted.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use the Python setup from this course. Keep four spaces for each level of indentation.

Create `lesson19.py` in your editor.

```python
def remaining(row):
    return row[1]


rows = [("Read", 1), ("Write", 3), ("Save", 1)]
ordered = sorted(rows, key=remaining, reverse=True)
for name, count in ordered:
    print(name, count)
```

**Why pass `remaining` without parentheses?**

The `key` argument needs a function it can call for each row. For `("Write", 3)`, `row[1]` gives 3. The other two rows both give 1. `reverse=True` puts the largest value first, and the tied rows keep their order. `ordered` holds the new list while `rows` retains the input order.

## 3. Run the saved file

Choose the commands for your system. Save the file before each run.

**Windows PowerShell**

```powershell
py -3.14 lesson19.py
```

**Ubuntu Bash**

```bash
python3 lesson19.py
```

![Python editor and PowerShell mock-up for `lesson19.py`](screen.svg)

The highlighted line is the one to follow first.

## 4. Read the result

```text
Write 3
Read 1
Save 1
```

Write moves ahead because three is greater than one. Read and Save compare equal on the chosen key. They stay in their original relative order.

## 5. Try one change

Swap Read and Save in the input while keeping their counts at one. Leave Write in the middle.

**In your editor** · Try `rows = [("Save", 1), ("Write", 3), ("Read", 1)]`. Keep the same key function.

**Check your answer.** Write still leads. Save now precedes Read because it was the earlier of the tied rows. Sorting by the name as a second key would impose a different rule.

**If you get stuck.** Without the key argument Python would compare these tuples starting at the name. Look at the first label to check what you sorted by.

To check stability you need two equal keys. A list of distinct counts cannot reveal the difference.

**Further practice** · [Names, lists and note functions](../../../../../lessons/02-programming/learning-python/01-names-lists-and-note-functions.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../018/lesson.md) · [All Python demonstrations](../index.md) · [Next lesson](../020/lesson.md)
