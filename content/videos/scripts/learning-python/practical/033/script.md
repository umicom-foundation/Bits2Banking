<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/033/script.md

PURPOSE:
  Demonstrate the Python exercise “Tell zero from a missing name”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 033 · Tell zero from a missing name

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:09 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson33.py](lesson33.py). Start with the unedited example. Cover the result until the first run.

**Windows PowerShell**

```powershell
py -3.14 lesson33.py
```

**Ubuntu Bash**

```bash
python3 lesson33.py
```

## 0:00–0:26 · Look up a value by name

*At the office workstation, Adam points to @image1. Cover the values and look up the names first. Uncover the zero only after locating Read.*

**Adam.** The display shows zero for Read. Does that mean the program couldn’t find it?

**Sammy.** Let’s make the distinction visible. Read appears in the report with nothing left to do. Save doesn’t appear anywhere. If we print zero in both cases, someone reading the screen might believe both checks are complete.

## 0:26–1:07 · Follow the values

*Show the illustration full screen. Draw two columns headed Name and Left. Put Read beside 0 and Write beside 1. Leave Save out. The name we use to look up a value is called a key.*

![A missing key and a stored zero give different answers.](trace.svg)

**Sammy.** Ask for Read first. Point to the name before you point to its number. Now ask for Save and try to find its row. We have no number to read. The first question has to be whether the key exists.

## 1:07–2:13 · Check membership in a dictionary

**Adam.** Can’t we just ask whether the value from get is true?

**Sammy.** In a condition, Python treats the integer zero as false. The default missing result from get is None, which is also false. Checking whether the name is in the dictionary answers the question we actually need to ask. Once it is there, we read the value with square brackets.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```python
if name in left:
```

![Python editor and PowerShell mock-up with the expected result for lesson33.py](screen.svg)

```text
Read 0
Save missing
```

**Sammy.** Read is present, so we print its stored zero. Save has no entry. The program prints missing for that name. Looking up a name here should leave the original two entries intact.

## 2:13–3:09 · Try the change

**Adam.** How would that look if we had finished Save as well?

**Sammy.** Add an entry for Save with zero left. Keep both searches exactly as they are.

*Wait for an answer. Add `left["Save"] = 0` on a new line before the loop.*

![Save now has an entry. Both zeroes come from the report.](practice.svg)

**Sammy.** The second line changes from Save missing to Save 0. It’s a small change in the output with an important meaning. We can now point to a record that supports that zero. When the number zero is allowed, make sure a failed search has a separate answer.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

```python
left = {"Read": 0, "Write": 1}
for name in ("Read", "Save"):
    if name in left:
        print(name, left[name])
    else:
        print(name, "missing")
```

[Practise this example](lesson.md) · [Previous script](../032/script.md) · [Recording guide](../index.md) · [Next script](../034/script.md)
