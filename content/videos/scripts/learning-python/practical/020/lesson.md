<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/020/lesson.md

PURPOSE:
Teach Splitting on a named separator with a complete Python example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 020 · Split a line and unpack its fields

[Recording script](script.md) · [Source file](lesson20.py) · [Screen](screen.svg) · [Illustration](trace.svg)

**The whole row arrived as one line of text. How do I tell where the name ends?**

Our practice file puts a vertical bar between the name, the planned count and the completed count. We’ll separate those fields before attempting any arithmetic.

## 1. Separate the fields of a line

Copy Write|4|3 onto paper. Mark the two separators. Read the part before the first, the part between them and the part after the last one.

![Two separators mark three fields](trace.svg)

**Splitting on a named separator**

Give split the vertical bar explicitly. The call returns a list of strings. Adjacent bars leave an empty string between them. A final bar leaves an empty string at the end.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use the Python setup from this course. Keep four spaces for each level of indentation.

Create `lesson20.py` in your editor.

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

**Why check the list before unpacking it?**

`name, plan, done = fields` requires exactly three items. Splitting `Write|4` would give only two. Splitting `Write|4|` gives three, but the last one is an empty string. The first condition catches a wrong length. The second catches an empty item. Only the accepted row reaches the assignment.

## 3. Run the saved file

Choose the commands for your system. Save the file before each run.

**Windows PowerShell**

```powershell
py -3.14 lesson20.py
```

**Ubuntu Bash**

```bash
python3 lesson20.py
```

![Python editor and PowerShell mock-up for `lesson20.py`](screen.svg)

The highlighted line is the one to follow first.

## 4. Read the result

```text
Name: Write
Plan: 4
Done: 3
```

The program prints three pieces of text. Four and three look like numbers, yet they are still strings. An empty piece is different from a missing separator.

## 5. Try one change

Try Write|4| and then Write|4|3|2. Count the separators as well as the visible values.

**In your editor** · Use `line = "Write|4|"` first. Change the text again for the fourth-field case.

**Check your answer.** The first line has three fields with an empty last field. The other has four fields. Both must be refused before those pieces can form a valid report row.

![Both entries must be rejected. The first has no completed count. The second contains an extra field.](practice.svg)

**If you get stuck.** Calling split with no argument uses whitespace. Use the bar here because a space might legitimately be part of a name.

This format has no quoting rule. A name containing a vertical bar would need a different format.

**Further practice** · [Inspect a record before reading it](../../../../../lessons/02-programming/learning-python/04-inspect-a-record-before-reading-it.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../019/lesson.md) · [All Python demonstrations](../index.md) · [Next lesson](../021/lesson.md)
