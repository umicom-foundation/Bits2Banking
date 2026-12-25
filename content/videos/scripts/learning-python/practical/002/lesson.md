<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/002/lesson.md

PURPOSE:
Teach Give an integer a name with a complete local Python example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 002 · Give an integer a name

[Video script](script.md) · [Example file](lesson02.py) · [Screen](screen.svg) · [Illustration](trace.svg)

**Can Python tell the difference between three as a number and three as part of a message?**

Write the digits without quotes to create an integer. The words in quotes are a string. The print function can display both in a single call.

## 1. Create an integer

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Start on the right of the equals sign. Python creates the integer value three and the assignment binds the name pending to that value.

## 2. Save `lesson02.py`

Type this example in a plain text file, or save [the complete source](lesson02.py) under the same name. Print takes two arguments here. The comma between the string and the name separates them. By default print puts a space between the displayed items.

```python
pending = 3
print("Pending checks:", pending)
```

## 3. Run the file

Use the commands for your computer, one line at a time.

**Windows · PowerShell**

```powershell
py -3.14 lesson02.py
```

**Ubuntu · Bash**

```bash
python3 lesson02.py
```

![Python editor and terminal mock-up for Give an integer a name](screen.svg)

## 4. Bind a name

The terminal shows the label and the integer on one line. A matching appearance can hide a difference in type, so let’s check the value directly.

![Create an integer — 3. Bind a name — pending. Print two items — Pending checks: 3](trace.svg)

**Expected terminal output**

```text
Pending checks: 3
```

## 5. Print two items

How can I see the difference if I change the number to a quoted three?

**Check your result.** Add print(type(pending)) on a new line. With the original number you’ll see int in the type description. With the quoted version you’ll see str.

**If you get stuck.** If you see the word pending in the result, check for quotes around the name in the second argument.

**Related reading** · [Compare with D](../../../learning-d/practical/004/lesson.md)

[Previous lesson](../001/lesson.md) · [All Python demonstrations](../index.md) · [Next lesson](../003/lesson.md)
