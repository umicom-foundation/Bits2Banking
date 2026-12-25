<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/006/lesson.md

PURPOSE:
Teach Convert and validate keyboard input with a complete local Python example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 006 · Convert and validate keyboard input

[Video script](script.md) · [Example file](lesson06.py) · [Screen](screen.svg) · [Illustration](trace.svg)

**Why can’t I just subtract the number I typed from five?**

The input function returns text. Even if you type a single digit, the program needs an integer for subtraction. We’ll check the conversion first and the allowed range afterwards.

## 1. Read the text

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Wait for the prompt, type four as a digit and press Enter. The first assignment keeps that line as text with the final newline removed.

## 2. Save `lesson06.py`

Type this example in a plain text file, or save [the complete source](lesson06.py) under the same name. Inside try we ask int to convert the text. A value such as four written in letters raises ValueError. The matching except block prints a useful message.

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

## 3. Run the file

Use the commands for your computer, one line at a time.

**Windows · PowerShell**

```powershell
py -3.14 lesson06.py
```

**Ubuntu · Bash**

```bash
python3 lesson06.py
```

Enter `4` when prompted and press Enter. The transcript includes what you type.

![Python editor and terminal mock-up for Convert and validate keyboard input](screen.svg)

## 4. Convert to int

The outer else runs only after successful conversion. Follow the indentation. The inner if checks both ends of the range before subtracting. The inner else handles an out-of-range number.

![Read the text — "4". Convert to int — 4. Check and subtract — 5 − 4 = 1](trace.svg)

![Try and the first else start in the first column. The second else aligns with the indented if statement.](indentation.svg)

Read each pair at the same indentation. A conversion error goes to except. Successful conversion reaches the outer else. Only then does the range check choose between the last two messages.

**Expected terminal session**

```text
Completed? 4
Remaining: 1
```

## 5. Check and subtract

Would 4.5 and 6 produce the same message?

**Check your result.** Run once with each input. The decimal point prevents integer conversion for 4.5. Six converts successfully but falls outside the range. Try zero to see a valid boundary.

**If you get stuck.** Line up the first else with try and the second with if. Use four spaces inside each new block.

**Related reading** · [Compare with D](../../../learning-d/practical/014/lesson.md)

[Previous lesson](../005/lesson.md) · [All Python demonstrations](../index.md) · [Next lesson](../007/lesson.md)
