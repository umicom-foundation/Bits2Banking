<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/012/script.md

PURPOSE:
Record Skip an invalid row and keep reading with a live Python demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 012 · Skip an invalid row and keep reading

**Cast** · Sammy (@image2) and Sara (@image5) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson12.py](lesson12.py). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
py -3.14 lesson12.py
```

**Ubuntu Bash**

```bash
python3 lesson12.py
```

## 0:00–0:26 · Unpack each row

*Sammy brings the editor onto the office projector. Frame the left side of @image1.*

**Sara.** What should happen to the second row if the first contains too many completed checks?

**Sammy.** A report can have several rows. We’ll print a named warning for the row that fails and still calculate the remaining count for every valid row. Each row has the same three parts.

## 0:26–1:02 · Read the example

*Zoom to lesson12.py. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![Python editor and terminal mock-up for Skip an invalid row and keep reading](screen.svg)

```python
rows = [("Read", 4, 4), ("Write", 4, 3)]
for name, plan, done in rows:
    if done < 0 or done > plan:
        print(f"{name}: invalid")
        continue
    print(f"{name}: {plan - done}")
```

**Sammy.** The square brackets hold a list. Each set of parentheses groups three values into a tuple. The loop unpacks them into names from left to right.

**Sara.** I can locate the bad row because its name is printed with the warning.

**Sammy.** Compare done with zero and with plan. If either limit is crossed, print the row name with a warning. Continue skips the rest of that pass.

## 1:02–1:43 · Reject bad counts

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Unpack each row — name, plan, done. Reject bad counts — below 0 or over plan. Print the remainder — Read 0, Write 1](trace.svg)

*Pointer order* · `name, plan, done → below 0 or over plan → Read 0, Write 1`

**Sammy.** The final print is still inside the loop, one level outside the if. It runs for each valid row. The expression in the second pair of braces calculates the remaining count.

*Return to the terminal. Hold the output in frame while Sara reads it.*

```text
Read: 0
Write: 1
```

## 1:43–2:18 · Print the remainder

**Sara.** How can I make sure the next row still gets a turn?

*Let viewers predict the change. Sara compares the revised example with the first run.*

**Sammy.** Change the third value of the Read tuple to five. Read should show invalid and Write should still show one. Replace continue with break briefly to see why ending the entire loop would lose that second line.

[Practise this example](lesson.md) · [Python recording guide](../index.md) · [Next script](../013/script.md)
