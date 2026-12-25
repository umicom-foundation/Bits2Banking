<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/004/script.md

PURPOSE:
Record Choose between two division operators with a live Python demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 004 · Choose between two division operators

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson04.py](lesson04.py). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
py -3.14 lesson04.py
```

**Ubuntu Bash**

```bash
python3 lesson04.py
```

## 0:00–0:26 · Divide and floor

*Sammy brings the editor onto the office projector. Frame the left side of @image1.*

**Islam.** Why do two division signs give a different answer from one?

**Sammy.** Python lets you choose between true division and floor division. An average usually needs the fractional part. We’ll use the same total and number of measurements for both operations.

## 0:26–1:02 · Read the example

*Zoom to lesson04.py. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![Python editor and terminal mock-up for Choose between two division operators](screen.svg)

```python
total = 22
first = total // 3
second = total / 3
print(f"{first:.2f} and {second:.2f}")
```

**Sammy.** Twenty-two contains seven complete groups of three with one left over. The double slash selects floor division, rounding the quotient down toward negative infinity.

**Islam.** The positive example alone wouldn’t show me which way floor division goes.

**Sammy.** The single slash gives a floating-point result here. The letter f before the quotes lets us insert values between braces. Dot two f displays two digits after the point.

## 1:02–1:43 · Keep the fraction

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Divide and floor — 22 // 3 → 7. Keep the fraction — 22 / 3. Format the display — 7.00 and 7.33](trace.svg)

*Pointer order* · `22 // 3 → 7 → 22 / 3 → 7.00 and 7.33`

**Sammy.** Formatting affects the text you see. The variable second still holds a more precise approximation than the displayed 7.33.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
7.00 and 7.33
```

## 1:43–2:18 · Format the display

**Islam.** Would the first result be minus seven for a total of minus twenty-two?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** Try it. The first value displays as minus eight because the floor goes down. The second displays as minus 7.33. Dropping the fraction toward zero would give a different first answer.

[Practise this example](lesson.md) · [Python recording guide](../index.md) · [Next script](../005/script.md)
