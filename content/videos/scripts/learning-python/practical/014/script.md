<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/014/script.md

PURPOSE:
Present Appending to a Python list with the Python example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 014 · Append a result to a list

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 2:42 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson14.py](lesson14.py). Rehearse the commands for the presenting computer.

**Windows PowerShell**

```powershell
py -3.14 lesson14.py
```

**Ubuntu Bash**

```bash
python3 lesson14.py
```

## 0:00–0:25 · How can I add a result after the list has been created?

*At the workstation, point to the space after FAIL. Keep the third entry covered. Use @image1 for the screen.*

**Sara.** A third check has come in. Do I have to rewrite the loop each time the report grows?

**Sammy.** The two rows from our last report fitted in a fixed example. This time we’ll add a result while the program is running. Watch the size before and after that operation.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Place the pointer after FAIL. Reveal SKIP there and count the entries again from one.*

![Follow the end of the collection](trace.svg)

**Sammy.** Put PASS and FAIL in order. The first position is zero and the second is one. Point just beyond them, where the next result will go. Square brackets collect the two starting strings. The built-in len function counts the items in this list. Call append on the list itself to add one value.

## 1:04–1:54 · Grow the collection

**Sara.** Should I put results equals in front of the append call?

**Sammy.** Leave that call on its own. Append changes the existing list and returns None. The negative index minus one then counts from the end and selects the last result.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```python
results.append("SKIP")
```

![Python editor and PowerShell mock-up for `lesson14.py`](screen.svg)

```python
results = ["PASS", "FAIL"]
print(len(results))
results.append("SKIP")
print(len(results))
print(results[-1])
```

*Run the saved example. Leave the output visible while Sara checks the prediction.*

```text
2
3
SKIP
```

**Sammy.** After the addition there are three entries. The last position is two. A count tells you how many entries there are, so the last position is one less than the count.

## 1:54–2:42 · Change one input

**Sara.** What would I read at position three?

**Sammy.** Add another PASS at the end. Predict both the new size and the last label before running again.

*Editor cue · Place `results.append("PASS")` just below the first append.*

*Pause for a prediction. Show the edit and run the file again.*

**Sammy.** The size increases to four. Position three now holds PASS. The entry at position two still says SKIP. Do the addition before reading the last item. An empty collection has no last item.

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../015/script.md)
