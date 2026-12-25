<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/037/script.md

PURPOSE:
  Demonstrate the Python exercise “Find added and missing rows”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 037 · Find added and missing rows

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:27 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg)

**Prepare** · [Lesson](lesson.md) · [lesson37.py](lesson37.py). Start with the unedited example. Cover the result until the first run.

**Windows PowerShell**

```powershell
py -3.14 lesson37.py
```

**Ubuntu Bash**

```bash
python3 lesson37.py
```

## 0:00–0:27 · All the names we need

*At the office workstation, Sara points to @image1. Use a different column for each version. Move the shared names into the middle without repeating them.*

**Sara.** If I start with the old report, how will I ever find a name that’s only in the new one?

**Sammy.** You’ve spotted what the previous loop misses. Let’s make one list of all the names we need to check. We’ll take every name from both reports and keep just one copy of each. That operation is called a union.

## 0:27–1:12 · Follow the values

*Show the illustration full screen. Put Read, Save and Write on the left. Put Check, Read and Write on the right. Underline the two names shared by both columns. Copy each distinct name onto a third line.*

![Save occurs only before and Check only after. Read and Write occur in both.](trace.svg)

**Sammy.** Start with Check. The old report has no Check entry, so it’s an addition. Now try Save. It appears only on the left. Read and Write occur on both sides. Neither of those names should appear twice in our output.

## 1:12–2:23 · Join two sets of names

**Sara.** Does the vertical bar here have anything to do with separating fields?

**Sammy.** Inside a string it’s just a character. Here it sits between two sets, so Python takes their union. That gives us every distinct name. We sort those names for a predictable display. The two membership questions still use the original sets because we need to know where each name appeared.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```python
for name in sorted(before | after):
```

![Python editor and PowerShell mock-up with the expected result for lesson37.py](screen.svg)

```text
Check added
Read both
Save removed
Write both
```

**Sammy.** There are six entries across the two inputs but only four different names. We visit those names in alphabetical order. Removed means absent from the newer version. The program hasn’t deleted any record.

## 2:23–3:27 · Try the change

**Sara.** If I switch the reports around, does everything change?

**Sammy.** Exchange the two collections by swapping their contents. Keep the code that decides the labels exactly as it is.

*Wait for an answer. Insert `before, after = after, before` immediately above the loop. Remove the temporary swap after your comparison.*

**Sammy.** Check now appears as removed and Save appears as added. Read and Write still appear in both. The union contains the same four keys in either direction. It’s the membership checks that give us the direction. Once we know a name exists on both sides, we can look at what changed inside it.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

```python
before = {"Read", "Save", "Write"}
after = {"Check", "Read", "Write"}
for name in sorted(before | after):
    if name not in before:
        print(name, "added")
    elif name not in after:
        print(name, "removed")
    else:
        print(name, "both")
```

[Practise this example](lesson.md) · [Previous script](../036/script.md) · [Recording guide](../index.md) · [Next script](../038/script.md)
