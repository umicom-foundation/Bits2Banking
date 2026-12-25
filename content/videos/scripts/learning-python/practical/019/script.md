<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/019/script.md

PURPOSE:
Present Providing a function as the sort key with the Python example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 019 · Sort a report with a key function

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 2:42 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson19.py](lesson19.py). Rehearse the commands for the presenting computer.

**Windows PowerShell**

```powershell
py -3.14 lesson19.py
```

**Ubuntu Bash**

```bash
python3 lesson19.py
```

## 0:00–0:25 · How can we check the order of tied results?

*Sammy marks the two rows with a count of one. Keep the sorted list covered. Use @image1 for the screen.*

**Islam.** Two checks have the same amount of work left. Which one should come first?

**Sammy.** Sort the report by the remaining count, with the largest first. If two counts tie, keep their original order. A stable sort makes that last part predictable.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Move Write to the top. Keep the two rows with a count of one in view throughout.*

![A stable sort preserves the order of tied rows](trace.svg)

**Sammy.** Write Read with one remaining, Write with three and Save with one. Underline the two ones and note which appears first. Each tuple holds the name first and the count second. Our function returns position one, so sorting uses the count. We pass the function itself to sorted.

## 1:04–1:54 · Order rows without losing ties

**Islam.** Why don’t I put parentheses after remaining on the sorted line?

**Sammy.** Sorted will call the function with each row. Setting reverse to True selects descending order while retaining stability. The result is a new list so we can still inspect the original sequence.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```python
ordered = sorted(rows, key=remaining, reverse=True)
```

![Python editor and PowerShell mock-up for `lesson19.py`](screen.svg)

```python
def remaining(row):
    return row[1]


rows = [("Read", 1), ("Write", 3), ("Save", 1)]
ordered = sorted(rows, key=remaining, reverse=True)
for name, count in ordered:
    print(name, count)
```

*Run the saved example. Leave the output visible while Islam checks the prediction.*

```text
Write 3
Read 1
Save 1
```

**Sammy.** Write moves ahead because three is greater than one. Read and Save compare equal on the chosen key. They stay in their original relative order.

## 1:54–2:42 · Change one input

**Islam.** What if I let the name decide the order when the counts are equal?

**Sammy.** Swap Read and Save in the input while keeping their counts at one. Leave Write in the middle.

*Editor cue · Try `rows = [("Save", 1), ("Write", 3), ("Read", 1)]`. Keep the same key function.*

*Pause for a prediction. Show the edit and run the file again.*

**Sammy.** Write still leads. Save now precedes Read because it was the earlier of the tied rows. Sorting by the name as a second key would impose a different rule. To check stability you need two equal keys. A list of distinct counts cannot reveal the difference.

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../020/script.md)
