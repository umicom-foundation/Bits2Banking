<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/007/script.md

PURPOSE:
Record Stop a loop when the count reaches zero with a live Python demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 007 · Stop a loop when the count reaches zero

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson07.py](lesson07.py). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
py -3.14 lesson07.py
```

**Ubuntu Bash**

```bash
python3 lesson07.py
```

## 0:00–0:26 · Check the condition

*Sammy places the editor and the terminal side by side. Frame the left side of @image1.*

**Islam.** How can I show the number of checks still pending without writing a separate print for each one?

**Sammy.** A while loop repeats an indented block for as long as its condition is true. We’ll use a decreasing count so you can predict exactly when the repetition ends.

## 0:26–1:02 · Read the example

*Zoom to lesson07.py. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![Python editor and terminal mock-up for Stop a loop when the count reaches zero](screen.svg)

```python
pending = 3
while pending > 0:
    print(pending)
    pending -= 1
print("Complete")
```

**Sammy.** Start with three. The colon ends the loop header. The next two lines are indented by the same amount, so both belong to the repeating block.

**Islam.** I can use the left edge of the lines to see what repeats.

**Sammy.** Each pass prints the current number and subtracts one from it. The combined assignment stores the reduced count. Read the condition again with that value.

## 1:02–1:43 · Reduce after printing

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Check the condition — 3 > 0. Reduce after printing — 3 → 2 → 1. Finish at zero — Complete](trace.svg)

*Pointer order* · `3 > 0 → 3 → 2 → 1 → Complete`

**Sammy.** Zero fails the comparison. The last print lines up with while, placing it outside the repeating block. That message appears once, after the countdown.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
3
2
1
Complete
```

## 1:43–2:18 · Finish at zero

**Islam.** How can I check that the last line is outside the loop?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** Start with zero. The body will never run, but Complete should still appear. Restore three and compare the two outputs.

[Practise this example](lesson.md) · [Python recording guide](../index.md) · [Next script](../008/script.md)
