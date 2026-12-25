<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/050/script.md

PURPOSE:
  Demonstrate the Python exercise “Find the last space in a row”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 050 · Find the last space in a row

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:09 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson50.py](lesson50.py). Start with the unedited example. Cover the result until the first run.

**PowerShell on Windows**

```powershell
py -3.14 lesson50.py
```

**Ubuntu Bash**

```bash
python3 lesson50.py
```

## 0:00–0:26 · Mark the boundary between fields

*At the office workstation, Sara points to @image1. Zoom in on the two gaps. Keep the gap within the name visible after the split.*

**Sara.** Our check is called Write report. How do I keep report as part of the name?

**Sammy.** Read the line from the other end. In the comparison we saved, every status is a single word at the end. That gives us a useful rule. The last space separates the status from the entire name, even if the name itself includes spaces.

## 0:26–1:07 · Follow the values

*Show the illustration full screen. Copy Write report advanced. Underline Write report. Circle advanced. Mark just the space that falls between the underline and the circle.*

![The last space separates the name Write report from the status advanced.](trace.svg)

**Sammy.** Starting from the left would stop us after Write. Try it from the right. We reach the gap just before advanced. Everything to its left belongs to the name. To read the status, move one character past that gap.

**Sara.** I counted thirteen characters up to that space. Why is there a twelve above it?

**Sammy.** Start with the W. Its position is zero. Move along one square at a time. The space after report is the thirteenth character, at position twelve.

## 1:07–2:13 · Separate the last word with rpartition

**Sara.** Why ask for a separator as well as the two pieces we want?

**Sammy.** The method always returns three pieces. If the space is missing, the first two pieces are empty and the third contains the original line. Looking at the separator tells us whether a split happened. We also require text on each side of that separator.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```python
name, separator, status = line.rpartition(" ")
```

![Python editor and PowerShell mock-up with the expected result for lesson50.py](screen.svg)

```text
Name Write report
Status advanced
```

**Sammy.** The first output line keeps Write report together. The other gives us advanced. We’ve separated the two pieces, but we haven’t yet checked whether advanced is an approved status. That’s a separate decision.

## 2:13–3:09 · Try the change

**Sara.** Can I see what happens when the separator is missing?

**Sammy.** Use just Write for the input line. Then try Write followed by one space and nothing else. Keep that last space inside the quotes.

*Give the viewer time to predict the result. Hold the practice screen on the matching run.*

Use `line = "Write"`, then `line = "Write "`. Run each version.

![Check the separator before slicing the string.](practice.svg)

**Sammy.** The first line has no separator. The second has a separator but no status after it. Both runs report Missing field. Go back to the original and check that the space inside the name survives. The last-space rule works because this format uses a single word for every status.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

```python
line = "Write report advanced"
name, separator, status = line.rpartition(" ")
if not separator or not name or not status:
    raise SystemExit("Missing field")
print("Name", name)
print("Status", status)
```

[Practise this example](lesson.md) · [Previous script](../049/script.md) · [Recording guide](../index.md) · [Next script](../051/script.md)
