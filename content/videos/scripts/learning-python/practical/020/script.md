<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/020/script.md

PURPOSE:
Present Splitting on a named separator with the Python example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 020 · Split a line and unpack its fields

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 2:42 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson20.py](lesson20.py). Rehearse the commands for the presenting computer.

**Windows PowerShell**

```powershell
py -3.14 lesson20.py
```

**Ubuntu Bash**

```bash
python3 lesson20.py
```

## 0:00–0:25 · Which field is absent?

*Show Write, four and three together on one line in the editor. Use @image1 for the screen.*

**Sara.** The whole row arrived as one line of text. How do I tell where the name ends?

**Sammy.** Our practice file puts a vertical bar between the name, the planned count and the completed count. We’ll separate those fields before attempting any arithmetic.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Place the pointer on each vertical bar. Cover the last digit and point to the space where the missing value belongs.*

![Two separators mark three fields](trace.svg)

**Sammy.** Copy Write|4|3 onto paper. Mark the two separators. Read the part before the first, the part between them and the part after the last one. Give split the vertical bar explicitly. The call returns a list of strings. Adjacent bars leave an empty string between them. A final bar leaves an empty string at the end.

## 1:04–1:54 · Separate the fields of a line

**Sara.** Can I assign the three names before I check the length?

**Sammy.** Unpacking needs exactly three elements. Testing the length and looking for an empty string first lets us explain the problem instead of raising an unpacking error.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```python
fields = line.split("|")
```

![Python editor and PowerShell mock-up for `lesson20.py`](screen.svg)

```python
line = "Write|4|3"
fields = line.split("|")
if len(fields) != 3 or "" in fields:
    print("Invalid row")
else:
    name, plan, done = fields
    print("Name:", name)
    print("Plan:", plan)
    print("Done:", done)
```

*Run the saved example. Leave the output visible while Sara checks the prediction.*

```text
Name: Write
Plan: 4
Done: 3
```

**Sammy.** The program prints three pieces of text. Four and three look like numbers, yet they are still strings. An empty piece is different from a missing separator.

## 1:54–2:42 · Change one input

**Sara.** What would be lost if the program dropped an empty field at the end?

**Sammy.** Try Write|4| and then Write|4|3|2. Count the separators as well as the visible values.

*Editor cue · Use `line = "Write|4|"` first. Change the text again for the fourth-field case.*

*Pause for a prediction. Show the edit and run the file again.*

**Sammy.** The first line has three fields with an empty last field. The other has four fields. Both must be refused before those pieces can form a valid report row. This format has no quoting rule. A name containing a vertical bar would need a different format.

*Switch @image1 to the two invalid rows. Identify the empty slot and the extra field.*

![Both entries must be rejected. The first has no completed count. The second contains an extra field.](practice.svg)

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../021/script.md)
