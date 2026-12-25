<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/016/script.md

PURPOSE:
Present A for loop with an else clause with the Python example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 016 · Count from one with enumerate

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 2:42 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson16.py](lesson16.py). Rehearse the commands for the presenting computer.

**Windows PowerShell**

```powershell
py -3.14 lesson16.py
```

**Ubuntu Bash**

```bash
python3 lesson16.py
```

## 0:00–0:25 · What does the program do when there are no failures?

*Bring up the four test results on the projector. Ask everyone to note the first failure. Use @image1 for the screen.*

**Islam.** The summary says two checks failed. Where should I start looking?

**Sammy.** Read the results in their original order. Stop at the first FAIL and report the line number a reader would see. This is a linear search because we inspect successive entries.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Move left to right in the source. Stop the pointer at the first FAIL and keep the later one covered.*

![Stop when the first match is found](trace.svg)

**Sammy.** Number PASS, SKIP, FAIL and FAIL from one on paper. Underneath, number the same entries from zero. Notice that both numbering systems point to the same first failure. Enumerate provides a number and the current value together. Starting at one gives us reader-facing line numbers without changing the positions in the list.

## 1:04–1:54 · Locate the first failure

**Islam.** I expected the else to line up with if. What does it belong to here?

**Sammy.** This else belongs to the loop. It runs after the loop exhausts the sequence without a break. Finding FAIL prints the current number and breaks out immediately.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```python
for line, result in enumerate(results, start=1):
```

![Python editor and PowerShell mock-up for `lesson16.py`](screen.svg)

```python
results = ["PASS", "SKIP", "FAIL", "FAIL"]
for line, result in enumerate(results, start=1):
    if result == "FAIL":
        print("First failure:", line)
        break
else:
    print("No failure")
```

*Run the saved example. Leave the output visible while Islam checks the prediction.*

```text
First failure: 3
```

**Sammy.** The first match is at index two. Add one to display line three. Do not keep updating the answer after that first match.

## 1:54–2:42 · Change one input

**Islam.** How can I distinguish a failure on the first line from a report with no failures at all?

**Sammy.** Change both FAIL entries in the input to PASS. Leave the search term unchanged. Run again. Then change only the first result to FAIL.

*Editor cue · Edit only the strings in the list. Leave `result == "FAIL"` in the comparison.*

*Pause for a prediction. Show the edit and run the file again.*

**Sammy.** The first run reports no failure. The second reports line one. Keep the missing case separate from index zero, which is a valid position. A search can finish as soon as it has the answer the caller asked for.

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../017/script.md)
