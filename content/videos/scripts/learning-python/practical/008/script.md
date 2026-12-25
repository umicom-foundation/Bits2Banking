<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/008/script.md

PURPOSE:
Record Choose the endpoints of a range with a live Python demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 008 · Choose the endpoints of a range

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson08.py](lesson08.py). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
py -3.14 lesson08.py
```

**Ubuntu Bash**

```bash
python3 lesson08.py
```

## 0:00–0:26 · Include the start

*Sammy brings the editor onto the office projector. Frame the left side of @image1.*

**Islam.** Why does a loop that should finish at three have a four in the source?

**Sammy.** The stop value of a range is the first boundary the increasing sequence must stay below. To number the checks one through three, start at one and stop before four.

## 0:26–1:02 · Read the example

*Zoom to lesson08.py. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![Python editor and terminal mock-up for Choose the endpoints of a range](screen.svg)

```python
for step in range(1, 4):
    print("Check", step)
```

**Sammy.** Read the two arguments inside range. One is the first value, and four is excluded. The default increment is one. List the values before running the example.

**Islam.** I can predict the last number by looking one step before the stop.

**Sammy.** The for statement assigns each successive value to step. The indented print uses that value and then control goes back to the loop.

## 1:02–1:43 · Advance by one

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Include the start — 1. Advance by one — 2 then 3. Exclude the stop — 4](trace.svg)

*Close-up on @image1. Count the three filled markers. Pause on the open circle and ask why it has no label below it.*

![A number line highlights one, two and three. An open circle marks the excluded stop at four.](range.svg)

*Pointer order* · `1 → 2 then 3 → 4`

**Sammy.** The terminal shows three lines. A check numbered four never appears. There is no separate increment statement for you to maintain.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
Check 1
Check 2
Check 3
```

## 1:43–2:18 · Exclude the stop

**Islam.** If I use range with just the number three, will I get the same labels?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** Replace range(1, 4) with range(3). There are still three lines, now numbered zero, one and two. Supplying only the stop value selects zero as the start.

[Practise this example](lesson.md) · [Python recording guide](../index.md) · [Next script](../009/script.md)
