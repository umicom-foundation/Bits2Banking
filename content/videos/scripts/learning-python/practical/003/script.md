<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/003/script.md

PURPOSE:
Record Record an additional check with a live Python demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 003 · Record an additional check

**Cast** · Sammy (@image2) and Sara (@image5) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson03.py](lesson03.py). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
py -3.14 lesson03.py
```

**Ubuntu Bash**

```bash
python3 lesson03.py
```

## 0:00–0:26 · Read the old value

*Sammy places the editor and the terminal side by side. Frame the left side of @image1.*

**Sara.** How can the same name have a different value on the next line?

**Sammy.** An assignment can use the current value of a name to calculate the next one. We can watch that happen by printing the completed count before and after an update.

## 0:26–1:02 · Read the example

*Zoom to lesson03.py. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![Python editor and terminal mock-up for Record an additional check](screen.svg)

```python
completed = 5
print(completed)
completed = completed + 1
print(completed)
```

**Sammy.** Find the first assignment and the first print. At this point completed refers to the integer five. Trace one line at a time.

**Sara.** I need the original assignment before I can add to the count.

**Sammy.** For the next assignment, evaluate the expression on the right first. It produces six. Python then binds completed to that result. The integer five itself has not changed.

## 1:02–1:43 · Calculate

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Read the old value — 5. Calculate — 5 + 1. Use the new value — 6](trace.svg)

*Pointer order* · `5 → 5 + 1 → 6`

**Sammy.** The last print looks up completed again and finds six. Both print calls use the same name, but each reads it at a different point in the program.

*Return to the terminal. Hold the output in frame while Sara reads it.*

```text
5
6
```

## 1:43–2:18 · Use the new value

**Sara.** Can I keep a copy of the earlier count for comparison?

*Let viewers predict the change. Sara compares the revised example with the first run.*

**Sammy.** Insert before = completed just above the update. Add print(before, completed) at the end. The extra line should show five followed by six because the update only rebinds completed.

[Practise this example](lesson.md) · [Python recording guide](../index.md) · [Next script](../004/script.md)
