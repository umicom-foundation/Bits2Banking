<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/014/lesson.md

PURPOSE:
Teach Appending to a Python list with a complete Python example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 014 · Append a result to a list

[Recording script](script.md) · [Source file](lesson14.py) · [Screen](screen.svg) · [Illustration](trace.svg)

**A third check has come in. Do I have to rewrite the loop each time the report grows?**

The two rows from our last report fitted in a fixed example. This time we’ll add a result while the program is running. Watch the size before and after that operation.

## 1. Grow the collection

Put PASS and FAIL in order. The first position is zero and the second is one. Point just beyond them, where the next result will go.

![Follow the end of the collection](trace.svg)

**Appending to a Python list**

Square brackets collect the two starting strings. The built-in len function counts the items in this list. Call append on the list itself to add one value.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use the Python setup from this course. Keep four spaces for each level of indentation.

Create `lesson14.py` in your editor.

```python
results = ["PASS", "FAIL"]
print(len(results))
results.append("SKIP")
print(len(results))
print(results[-1])
```

**Should we write `results = results.append("SKIP")`?**

`append` adds the label to the existing list and returns `None`. Assigning that return value to `results` would leave the name pointing to `None`. Keep the call on its own line. The list now has three entries. The index `-1` counts back one place from the end and picks out `SKIP`.

## 3. Run the saved file

Choose the commands for your system. Save the file before each run.

**Windows PowerShell**

```powershell
py -3.14 lesson14.py
```

**Ubuntu Bash**

```bash
python3 lesson14.py
```

![Python editor and PowerShell mock-up for `lesson14.py`](screen.svg)

The highlighted line is the one to follow first.

## 4. Read the result

```text
2
3
SKIP
```

After the addition there are three entries. The last position is two. A count tells you how many entries there are, so the last position is one less than the count.

## 5. Try one change

Add another PASS at the end. Predict both the new size and the last label before running again.

**In your editor** · Place `results.append("PASS")` just below the first append.

**Check your answer.** The size increases to four. Position three now holds PASS. The entry at position two still says SKIP.

**If you get stuck.** If the next len call complains about NoneType, check for an assignment from append. Restart with the original two strings.

Do the addition before reading the last item. An empty collection has no last item.

**Further practice** · [Names, lists and note functions](../../../../../lessons/02-programming/learning-python/01-names-lists-and-note-functions.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../013/lesson.md) · [All Python demonstrations](../index.md) · [Next lesson](../015/lesson.md)
