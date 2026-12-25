<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/018/script.md

PURPOSE:
Present A dictionary and a sorted list of keys with the Python example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 018 · Count each label with a dictionary

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 2:42 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson18.py](lesson18.py). Rehearse the commands for the presenting computer.

**Windows PowerShell**

```powershell
py -3.14 lesson18.py
```

**Ubuntu Bash**

```bash
python3 lesson18.py
```

## 0:00–0:25 · How does a result get its first count?

*Sammy writes four labels on the board. Leave a little room for the tally. Use @image1 for the screen.*

**Sara.** How can I count every outcome without keeping a separate variable for each label?

**Sammy.** Use each result label as a key. The value stored under that key is the number of times we’ve seen it. The operation is the same for the first PASS and the next one.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Trace the two PASS entries together. Then move to the output and locate PASS between FAIL and SKIP.*

![Count first, choose a display order afterwards](trace.svg)

**Sammy.** Read PASS, FAIL, PASS and SKIP in that order. Put a mark beside the matching label on each visit. Only the count for that label should change. The empty braces make a dictionary. Get looks up a label and supplies zero for a missing key. The assignment stores one more than the number it found.

## 1:04–1:54 · Count outcomes by name

**Sara.** Does sorted change the order in my original list of results?

**Sammy.** Sorted takes the dictionary keys and returns a separate list. Read those keys one by one and use each to look up the matching total. The input list stays in its original order.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```python
counts[row] = counts.get(row, 0) + 1
```

![Python editor and PowerShell mock-up for `lesson18.py`](screen.svg)

```python
rows = ["PASS", "FAIL", "PASS", "SKIP"]
counts = {}
for row in rows:
    counts[row] = counts.get(row, 0) + 1
for label in sorted(counts):
    print(f"{label}={counts[label]}")
```

*Run the saved example. Leave the output visible while Sara checks the prediction.*

```text
FAIL=1
PASS=2
SKIP=1
```

**Sammy.** The four visits produce three keys. Print the keys in alphabetical order. Add their counts and check that the sum agrees with the number of input lines.

## 1:54–2:42 · Change one input

**Sara.** Why does FAIL print first when the file started with PASS?

**Sammy.** Reverse the four inputs and run the example again. Then append a second SKIP.

*Editor cue · For the second run use `["SKIP", "PASS", "FAIL", "PASS", "SKIP"]`.*

*Pause for a prediction. Show the edit and run the file again.*

**Sammy.** Changing the input order leaves the sorted summary alone. The extra SKIP raises its count to two and the sum to five. A tally is useful for comparing runs. Keep the original sequence if you also need to locate a failure.

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../019/script.md)
