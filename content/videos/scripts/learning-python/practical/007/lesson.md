<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/007/lesson.md

PURPOSE:
Teach Stop a loop when the count reaches zero with a complete local Python example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 007 · Stop a loop when the count reaches zero

[Video script](script.md) · [Example file](lesson07.py) · [Screen](screen.svg) · [Illustration](trace.svg)

**How can I show the number of checks still pending without writing a separate print for each one?**

A while loop repeats an indented block for as long as its condition is true. We’ll use a decreasing count so you can predict exactly when the repetition ends.

## 1. Check the condition

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Start with three. The colon ends the loop header. The next two lines are indented by the same amount, so both belong to the repeating block.

## 2. Save `lesson07.py`

Type this example in a plain text file, or save [the complete source](lesson07.py) under the same name. Each pass prints the current number and subtracts one from it. The combined assignment stores the reduced count. Read the condition again with that value.

```python
pending = 3
while pending > 0:
    print(pending)
    pending -= 1
print("Complete")
```

## 3. Run the file

Use the commands for your computer, one line at a time.

**Windows · PowerShell**

```powershell
py -3.14 lesson07.py
```

**Ubuntu · Bash**

```bash
python3 lesson07.py
```

![Python editor and terminal mock-up for Stop a loop when the count reaches zero](screen.svg)

## 4. Reduce after printing

Zero fails the comparison. The last print lines up with while, placing it outside the repeating block. That message appears once, after the countdown.

![Check the condition — 3 > 0. Reduce after printing — 3 → 2 → 1. Finish at zero — Complete](trace.svg)

**Expected terminal output**

```text
3
2
1
Complete
```

## 5. Finish at zero

How can I check that the last line is outside the loop?

**Check your result.** Start with zero. The body will never run, but Complete should still appear. Restore three and compare the two outputs.

**If you get stuck.** If three keeps appearing, press Ctrl+C. Make sure the subtraction is indented as far as the print inside the loop.

**Related reading** · [Compare with D](../../../learning-d/practical/017/lesson.md)

[Previous lesson](../006/lesson.md) · [All Python demonstrations](../index.md) · [Next lesson](../008/lesson.md)
