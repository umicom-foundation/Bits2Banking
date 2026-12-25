<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/065/lesson.md

PURPOSE:
  Teach the Python exercise “Read and remove the top of a stack”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 065 · Read and remove the top of a stack

[Video script](script.md) · [lesson65.py](lesson65.py) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Sammy, I know which symbol came last while I’m looking at the expression. How does the program remember it?**

A stack gives access to the most recently added item. Adding an item is called a push. Removing that top item is called a pop. Looking at it leaves the stack unchanged.

## 1. Keep the latest unmatched opening on top

Draw the parenthesis in a box and the square bracket in a second box above it. Point to the top box without crossing it out. Count the boxes. Now cross out the top one and look again.

![Pushing a square bracket above the parenthesis and removing it exposes the parenthesis again.](trace.svg)

**I’ve just asked what’s on top. Did I take it off?**

No. That’s why I want to print the size straight after looking. If the size is still two, both openings are there. Now find the separate instruction that removes one item. Follow the change in the drawing.

## 2. Inspect the top safely

Open the [Python practice folder and setup](../index.md) in your editor and terminal. Use Python 3.14. Keep four spaces for each indentation level.

Create `lesson65.py` in your editor. Type the complete example below or save [lesson65.py](lesson65.py) in your practice folder.

```python
pending = []
pending.append("(")
pending.append("[")
print("Top", pending[-1])
print("Size", len(pending))
pending.pop()
print("Next", pending[-1])
```

**Read this line again**

```python
pending.pop()
```

Start with an empty list. Each `append` adds a character at the right. `len(pending)` counts the items at the moment you call it.

**Why is there a minus one inside the square brackets?**

A list lets us count from the right. The index minus one selects the last item. `append` adds at that end and `pop` with no argument removes from that same end. Both indexing the last item and removing it need an item to be there.

## 3. Run the saved program

Save before you run. Type the command at the shell prompt. If you see `>>>`, enter `exit()` to leave the interactive interpreter.

**PowerShell on Windows**

```powershell
py -3.14 lesson65.py
```

**Bash on Ubuntu**

```bash
python3 lesson65.py
```

![Editor and PowerShell mock-up for lesson65.py showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
Top [
Size 2
Next (
```

The first line names the square bracket. The size is still two. After a single removal the parenthesis becomes visible. We can now see the earlier opening without searching through a list of characters.

## 5. Try a change

**Does the square bracket always come off first?**

1. Swap the two lines that put symbols on the stack. Leave the output statements and the removal in place.
2. Write down the top item before removal, the number of items and the top item after removal.
3. Save the change and repeat the run command.

![The first opening becomes visible after one removal.](practice.svg)

**Expected output after the change**

```plaintext
Top (
Size 2
Next [
```

**Check your answer.** The parenthesis is on top this time. The size is still two. Once we remove it, the square bracket is visible. The order we put things in controls the order they come back out.

**One more check.** The example starts with two pushes and removes one item. If you change the number of pushes, check that an item is available before you inspect or remove it.

[Previous lesson](../064/lesson.md) · [Python lessons](../index.md) · [Compare the algorithms](../../../learning-cpp/practical/bracket-checker.md) · [Next lesson](../066/lesson.md)
