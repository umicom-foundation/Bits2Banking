<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/006/script.md

PURPOSE:
Record Convert and validate keyboard input with a live Python demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 006 · Convert and validate keyboard input

**Cast** · Sammy (@image2) and Adam (@image4) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson06.py](lesson06.py). Use the build or run instructions for the presenting computer. Have `4` ready to type.

**PowerShell**

```powershell
py -3.14 lesson06.py
```

**Ubuntu Bash**

```bash
python3 lesson06.py
```

## 0:00–0:26 · Read the text

*Sammy and Adam sit beside the office monitor. Frame the left side of @image1.*

**Adam.** Why can’t I just subtract the number I typed from five?

**Sammy.** The input function returns text. Even if you type a single digit, the program needs an integer for subtraction. We’ll check the conversion first and the allowed range afterwards.

## 0:26–1:02 · Read the example

*Zoom to lesson06.py. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![Python editor and terminal mock-up for Convert and validate keyboard input](screen.svg)

```python
text = input("Completed? ")
try:
    done = int(text)
except ValueError:
    print("Enter an integer")
else:
    if 0 <= done <= 5:
        print("Remaining:", 5 - done)
    else:
        print("Invalid count")
```

**Sammy.** Wait for the prompt, type four as a digit and press Enter. The first assignment keeps that line as text with the final newline removed.

**Adam.** The two else lines belong to different parts of the program.

**Sammy.** Inside try we ask int to convert the text. A value such as four written in letters raises ValueError. The matching except block prints a useful message.

## 1:02–1:43 · Convert to int

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Read the text — "4". Convert to int — 4. Check and subtract — 5 − 4 = 1](trace.svg)

*Close-up on @image1. Place a straight edge beside the blue guide, then the green guide. Compare the two else lines.*

![Try and the first else start in the first column. The second else aligns with the indented if statement.](indentation.svg)

*Pointer order* · `"4" → 4 → 5 − 4 = 1`

**Sammy.** The outer else runs only after successful conversion. Follow the indentation. The inner if checks both ends of the range before subtracting. The inner else handles an out-of-range number.

*Return to the terminal. Type `4` and press Enter. Hold the output in frame while Adam reads it.*

```text
Completed? 4
Remaining: 1
```

## 1:43–2:18 · Check and subtract

**Adam.** Would 4.5 and 6 produce the same message?

*Let viewers predict the change. Adam compares the revised example with the first run.*

**Sammy.** Run once with each input. The decimal point prevents integer conversion for 4.5. Six converts successfully but falls outside the range. Try zero to see a valid boundary.

[Practise this example](lesson.md) · [Python recording guide](../index.md) · [Next script](../007/script.md)
