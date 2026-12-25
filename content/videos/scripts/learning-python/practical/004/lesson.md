<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/004/lesson.md

PURPOSE:
Teach Choose between two division operators with a complete local Python example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 004 · Choose between two division operators

[Video script](script.md) · [Example file](lesson04.py) · [Screen](screen.svg) · [Illustration](trace.svg)

**Why do two division signs give a different answer from one?**

Python lets you choose between true division and floor division. An average usually needs the fractional part. We’ll use the same total and number of measurements for both operations.

## 1. Divide and floor

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Twenty-two contains seven complete groups of three with one left over. The double slash selects floor division, rounding the quotient down toward negative infinity.

## 2. Save `lesson04.py`

Type this example in a plain text file, or save [the complete source](lesson04.py) under the same name. The single slash gives a floating-point result here. The letter f before the quotes lets us insert values between braces. Dot two f displays two digits after the point.

```python
total = 22
first = total // 3
second = total / 3
print(f"{first:.2f} and {second:.2f}")
```

## 3. Run the file

Use the commands for your computer, one line at a time.

**Windows · PowerShell**

```powershell
py -3.14 lesson04.py
```

**Ubuntu · Bash**

```bash
python3 lesson04.py
```

![Python editor and terminal mock-up for Choose between two division operators](screen.svg)

## 4. Keep the fraction

Formatting affects the text you see. The variable second still holds a more precise approximation than the displayed 7.33.

![Divide and floor — 22 // 3 → 7. Keep the fraction — 22 / 3. Format the display — 7.00 and 7.33](trace.svg)

**Expected terminal output**

```text
7.00 and 7.33
```

## 5. Format the display

Would the first result be minus seven for a total of minus twenty-two?

**Check your result.** Try it. The first value displays as minus eight because the floor goes down. The second displays as minus 7.33. Dropping the fraction toward zero would give a different first answer.

**If you get stuck.** If the braces print literally, check the f immediately before the opening quotation mark.

**Related reading** · [Compare with D](../../../learning-d/practical/009/lesson.md)

[Previous lesson](../003/lesson.md) · [All Python demonstrations](../index.md) · [Next lesson](../005/lesson.md)
