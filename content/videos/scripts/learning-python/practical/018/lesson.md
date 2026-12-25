<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/018/lesson.md

PURPOSE:
Teach A dictionary and a sorted list of keys with a complete Python example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 018 · Count each label with a dictionary

[Recording script](script.md) · [Source file](lesson18.py) · [Screen](screen.svg) · [Illustration](trace.svg)

**How can I count every outcome without keeping a separate variable for each label?**

Use each result label as a key. The value stored under that key is the number of times we’ve seen it. The operation is the same for the first PASS and the next one.

## 1. Count outcomes by name

Read PASS, FAIL, PASS and SKIP in that order. Put a mark beside the matching label on each visit. Only the count for that label should change.

![Count first, choose a display order afterwards](trace.svg)

**A dictionary and a sorted list of keys**

The empty braces make a dictionary. Get looks up a label and supplies zero for a missing key. The assignment stores one more than the number it found.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use the Python setup from this course. Keep four spaces for each level of indentation.

Create `lesson18.py` in your editor.

```python
rows = ["PASS", "FAIL", "PASS", "SKIP"]
counts = {}
for row in rows:
    counts[row] = counts.get(row, 0) + 1
for label in sorted(counts):
    print(f"{label}={counts[label]}")
```

**Does `sorted(counts)` reorder the original results?**

The input list is still `PASS`, `FAIL`, `PASS`, `SKIP`. On the first `PASS`, `counts.get(row, 0)` supplies 0 and the assignment stores 1. The next `PASS` raises that total to 2. `sorted(counts)` creates a separate list of keys. We use each key to look up its total.

## 3. Run the saved file

Choose the commands for your system. Save the file before each run.

**Windows PowerShell**

```powershell
py -3.14 lesson18.py
```

**Ubuntu Bash**

```bash
python3 lesson18.py
```

![Python editor and PowerShell mock-up for `lesson18.py`](screen.svg)

The highlighted line is the one to follow first.

## 4. Read the result

```text
FAIL=1
PASS=2
SKIP=1
```

The four visits produce three keys. Print the keys in alphabetical order. Add their counts and check that the sum agrees with the number of input lines.

## 5. Try one change

Reverse the four inputs and run the example again. Then append a second SKIP.

**In your editor** · For the second run use `["SKIP", "PASS", "FAIL", "PASS", "SKIP"]`.

**Check your answer.** Changing the input order leaves the sorted summary alone. The extra SKIP raises its count to two and the sum to five.

**If you get stuck.** If you read counts[row] before the first assignment, a missing key raises KeyError. Use the default in get when starting a count.

A tally is useful for comparing runs. Keep the original sequence if you also need to locate a failure.

**Further practice** · [Names, lists and note functions](../../../../../lessons/02-programming/learning-python/01-names-lists-and-note-functions.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../017/lesson.md) · [All Python demonstrations](../index.md) · [Next lesson](../019/lesson.md)
