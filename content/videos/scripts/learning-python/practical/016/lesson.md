<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/016/lesson.md

PURPOSE:
Teach A for loop with an else clause with a complete Python example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 016 · Count from one with enumerate

[Recording script](script.md) · [Source file](lesson16.py) · [Screen](screen.svg) · [Illustration](trace.svg)

**The summary says two checks failed. Where should I start looking?**

Read the results in their original order. Stop at the first FAIL and report the line number a reader would see. This is a linear search because we inspect successive entries.

## 1. Locate the first failure

Number PASS, SKIP, FAIL and FAIL from one on paper. Underneath, number the same entries from zero. Notice that both numbering systems point to the same first failure.

![Stop when the first match is found](trace.svg)

**A for loop with an else clause**

Enumerate provides a number and the current value together. Starting at one gives us reader-facing line numbers without changing the positions in the list.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use the Python setup from this course. Keep four spaces for each level of indentation.

Create `lesson16.py` in your editor.

```python
results = ["PASS", "SKIP", "FAIL", "FAIL"]
for line, result in enumerate(results, start=1):
    if result == "FAIL":
        print("First failure:", line)
        break
else:
    print("No failure")
```

**Which line does the `else` belong to?**

Follow the indentation up from `else`. It lines up with `for`. When the loop finds the first `FAIL`, it prints the number 3 and `break` skips the loop’s `else`. If the loop runs out of items without a match, the `else` prints the message. An empty list takes that same path.

## 3. Run the saved file

Choose the commands for your system. Save the file before each run.

**Windows PowerShell**

```powershell
py -3.14 lesson16.py
```

**Ubuntu Bash**

```bash
python3 lesson16.py
```

![Python editor and PowerShell mock-up for `lesson16.py`](screen.svg)

The highlighted line is the one to follow first.

## 4. Read the result

```text
First failure: 3
```

The first match is at index two. Add one to display line three. Do not keep updating the answer after that first match.

## 5. Try one change

Change both FAIL entries in the input to PASS. Leave the search term unchanged. Run again. Then change only the first result to FAIL.

**In your editor** · Edit only the strings in the list. Leave `result == "FAIL"` in the comparison.

**Check your answer.** The first run reports no failure. The second reports line one. Keep the missing case separate from index zero, which is a valid position.

**If you get stuck.** If No failure appears after PASS on the first pass, check the indentation. Align else with for to handle an exhausted search.

A search can finish as soon as it has the answer the caller asked for.

**Further practice** · [Inspect a record before reading it](../../../../../lessons/02-programming/learning-python/04-inspect-a-record-before-reading-it.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../015/lesson.md) · [All Python demonstrations](../index.md) · [Next lesson](../017/lesson.md)
