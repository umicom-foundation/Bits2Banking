<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/005/lesson.md

PURPOSE:
Teach Compare counts at the boundary with a complete local Python example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 005 · Compare counts at the boundary

[Video script](script.md) · [Example file](lesson05.py) · [Screen](screen.svg) · [Illustration](trace.svg)

**How do I tell the difference between finishing at least five checks and finishing exactly five?**

Write each question as a comparison. A comparison produces a Boolean value. In Python you’ll see True or False with a capital first letter.

## 1. Exceed the plan

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Read both assignments. Five checks are planned and the completed count is also five. Keep these numbers visible as you compare them.

## 2. Save `lesson05.py`

Type this example in a plain text file, or save [the complete source](lesson05.py) under the same name. Greater than requires more than five. Greater than or equal accepts five itself. Two equals signs ask whether the numbers are identical in value.

```python
planned = 5
done = 5
print(done > planned)
print(done >= planned)
print(done == planned)
```

## 3. Run the file

Use the commands for your computer, one line at a time.

**Windows · PowerShell**

```powershell
py -3.14 lesson05.py
```

**Ubuntu · Bash**

```bash
python3 lesson05.py
```

![Python editor and terminal mock-up for Compare counts at the boundary](screen.svg)

## 4. Reach the plan

The middle and last lines agree on this input. Change just one number to see why you might need the more precise equality check.

![Exceed the plan — False. Reach the plan — True. Match exactly — True](trace.svg)

**Expected terminal output**

```text
False
True
True
```

## 5. Match exactly

What if done is six and I want the extra check to show up?

**Check your result.** The three answers become True, True and False. The first comparison now identifies an excess while the last one shows that the two counts differ. Try four for the opposite boundary.

**If you get stuck.** Type the greater-than sign before the equals sign in the second comparison. The opposite order is invalid syntax.

**Related reading** · [Compare with D](../../../learning-d/practical/012/lesson.md)

[Previous lesson](../004/lesson.md) · [All Python demonstrations](../index.md) · [Next lesson](../006/lesson.md)
