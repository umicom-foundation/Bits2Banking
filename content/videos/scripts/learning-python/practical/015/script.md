<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/015/script.md

PURPOSE:
Present A shallow list copy with the Python example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 015 · Copy the list before changing a result

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 2:42 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson15.py](lesson15.py). Rehearse the commands for the presenting computer.

**Windows PowerShell**

```powershell
py -3.14 lesson15.py
```

**Ubuntu Bash**

```bash
python3 lesson15.py
```

## 0:00–0:25 · How can I check which value was saved?

*Sammy places the saved and working labels on separate lines on the office display. Use @image1 for the screen.*

**Adam.** I corrected a result. How can I still show what the report said before the correction?

**Sammy.** Keep the original sequence beside a working copy. We’ll replace one label, then read the same position twice. That makes it easy to see which collection changed.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Draw attention to position one in each row. Change just the lower label.*

![Read the same position in two collections](trace.svg)

**Sammy.** Start with PASS followed by FAIL. Copy the collection before making the change. Write the names of the two collections on separate lines. Calling copy creates a new list containing references to the same string objects. Strings are immutable. Assigning to working at index one replaces a slot in that list.

## 1:04–1:54 · Keep a snapshot

**Adam.** If I wrote saved equals working instead, how many lists would I have?

**Sammy.** Only one. Both names would point to that list and both prints would show SKIP. With copy we have two sets of slots, so we can replace one label independently.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```python
saved = working.copy()
```

![Python editor and PowerShell mock-up for `lesson15.py`](screen.svg)

```python
working = ["PASS", "FAIL"]
saved = working.copy()
working[1] = "SKIP"
print("Saved:", saved[1])
print("Working:", working[1])
```

*Run the saved example. Leave the output visible while Adam checks the prediction.*

```text
Saved: FAIL
Working: SKIP
```

**Sammy.** Replacing the second entry changes the working sequence to PASS and SKIP. The saved sequence still has FAIL at position one. This exercise only replaces whole labels.

## 1:54–2:42 · Change one input

**Adam.** Would the same approach isolate changes inside every object in a list?

**Sammy.** Change the first working label to FAIL as well. Print position zero from both collections.

*Editor cue · Add `working[0] = "FAIL"` after the existing change. Use `[0]` in both print calls.*

*Pause for a prediction. Show the edit and run the file again.*

**Sammy.** The saved first entry still says PASS. The working one now says FAIL. If the elements themselves contain shared mutable data, check how those elements are copied before relying on a snapshot. Always ask what was copied. A second name and an independent collection can look very similar in source code.

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../016/script.md)
