<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/065/script.md

PURPOSE:
  Demonstrate the Python exercise “Read and remove the top of a stack”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 065 · Read and remove the top of a stack

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:37 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson65.py](lesson65.py). Open the unedited example in the editor and keep the result covered.

**PowerShell on Windows**

```powershell
py -3.14 lesson65.py
```

**Bash on Ubuntu**

```bash
python3 lesson65.py
```

## 0:00–0:30 · Keep the latest unmatched opening on top

*At the Umicom office workstation, Adam points to @image1. Look at the top before and after one removal.*

**Adam.** Sammy, I know which symbol came last while I’m looking at the expression. How does the program remember it?

**Sammy.** Let’s use a stack. We’ll put an opening parenthesis on it, then an opening square bracket. Whichever one we put on last is the one we can take off first. That’s what last in, first out means.

## 0:30–1:19 · Follow the example

*Show the illustration on @image1. Draw the parenthesis in a box and the square bracket in a second box above it. Point to the top box without crossing it out. Count the boxes. Now cross out the top one and look again.*

![Pushing a square bracket above the parenthesis and removing it exposes the parenthesis again.](trace.svg)

**Adam.** I’ve just asked what’s on top. Did I take it off?

**Sammy.** No. That’s why I want to print the size straight after looking. If the size is still two, both openings are there. Now find the separate instruction that removes one item. Follow the change in the drawing.

## 1:19–2:33 · Inspect the top safely

**Adam.** Why is there a minus one inside the square brackets?

**Sammy.** A list lets us count from the right. The index minus one selects the last item. `append` adds at that end and `pop` with no argument removes from that same end. Both indexing the last item and removing it need an item to be there.

*Switch @image1 to the editor. Zoom to the line below. Start with an empty list. Each `append` adds a character at the right. `len(pending)` counts the items at the moment you call it. Run the program and pause on the result.*

```python
pending.pop()
```

![Editor and PowerShell mock-up for lesson65.py showing the initial result.](screen.svg)

```text
Top [
Size 2
Next (
```

**Sammy.** The first line names the square bracket. The size is still two. After a single removal the parenthesis becomes visible. We can now see the earlier opening without searching through a list of characters.

## 2:33–3:37 · Try the change

**Adam.** Does the square bracket always come off first?

**Sammy.** Let’s check. Put the square bracket on first and the parenthesis on second. Keep the three print statements exactly where they were. Predict the top before and after the removal.

*Pause for a prediction. Swap the two lines that put symbols on the stack. Leave the output statements and the removal in place. Save the file and run it again.*

![The first opening becomes visible after one removal.](practice.svg)

**Sammy.** The parenthesis is on top this time. The size is still two. Once we remove it, the square bracket is visible. The order we put things in controls the order they come back out.

## Source for the recording

```python
pending = []
pending.append("(")
pending.append("[")
print("Top", pending[-1])
print("Size", len(pending))
pending.pop()
print("Next", pending[-1])
```

[Practise the example](lesson.md) · [Previous script](../064/script.md) · [Recording guide](../index.md) · [Next script](../066/script.md)
