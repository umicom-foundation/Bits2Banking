<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/003/lesson.md

PURPOSE:
Teach Record an additional check with a complete local Python example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 003 · Record an additional check

[Video script](script.md) · [Example file](lesson03.py) · [Screen](screen.svg) · [Illustration](trace.svg)

**How can the same name have a different value on the next line?**

An assignment can use the current value of a name to calculate the next one. We can watch that happen by printing the completed count before and after an update.

## 1. Read the old value

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Find the first assignment and the first print. At this point completed refers to the integer five. Trace one line at a time.

## 2. Save `lesson03.py`

Type this example in a plain text file, or save [the complete source](lesson03.py) under the same name. For the next assignment, evaluate the expression on the right first. It produces six. Python then binds completed to that result. The integer five itself has not changed.

```python
completed = 5
print(completed)
completed = completed + 1
print(completed)
```

## 3. Run the file

Use the commands for your computer, one line at a time.

**Windows · PowerShell**

```powershell
py -3.14 lesson03.py
```

**Ubuntu · Bash**

```bash
python3 lesson03.py
```

![Python editor and terminal mock-up for Record an additional check](screen.svg)

## 4. Calculate

The last print looks up completed again and finds six. Both print calls use the same name, but each reads it at a different point in the program.

![Read the old value — 5. Calculate — 5 + 1. Use the new value — 6](trace.svg)

**Expected terminal output**

```text
5
6
```

## 5. Use the new value

Can I keep a copy of the earlier count for comparison?

**Check your result.** Insert before = completed just above the update. Add print(before, completed) at the end. The extra line should show five followed by six because the update only rebinds completed.

**If you get stuck.** A NameError on the update often means the earlier name is missing or spelt differently. Check capital letters as well.

**Related reading** · [Compare with D](../../../learning-d/practical/006/lesson.md)

[Previous lesson](../002/lesson.md) · [All Python demonstrations](../index.md) · [Next lesson](../004/lesson.md)
