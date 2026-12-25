<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/012/lesson.md

PURPOSE:
Teach Skip an invalid row and keep reading with a complete local Python example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 012 · Skip an invalid row and keep reading

[Video script](script.md) · [Example file](lesson12.py) · [Screen](screen.svg) · [Illustration](trace.svg)

**What should happen to the second row if the first contains too many completed checks?**

A report can have several rows. We’ll print a named warning for the row that fails and still calculate the remaining count for every valid row. Each row has the same three parts.

## 1. Unpack each row

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

The square brackets hold a list. Each set of parentheses groups three values into a tuple. The loop unpacks them into names from left to right.

## 2. Save `lesson12.py`

Type this example in a plain text file, or save [the complete source](lesson12.py) under the same name. Compare done with zero and with plan. If either limit is crossed, print the row name with a warning. Continue skips the rest of that pass.

```python
rows = [("Read", 4, 4), ("Write", 4, 3)]
for name, plan, done in rows:
    if done < 0 or done > plan:
        print(f"{name}: invalid")
        continue
    print(f"{name}: {plan - done}")
```

## 3. Run the file

Use the commands for your computer, one line at a time.

**Windows · PowerShell**

```powershell
py -3.14 lesson12.py
```

**Ubuntu · Bash**

```bash
python3 lesson12.py
```

![Python editor and terminal mock-up for Skip an invalid row and keep reading](screen.svg)

## 4. Reject bad counts

The final print is still inside the loop, one level outside the if. It runs for each valid row. The expression in the second pair of braces calculates the remaining count.

![Unpack each row — name, plan, done. Reject bad counts — below 0 or over plan. Print the remainder — Read 0, Write 1](trace.svg)

**Expected terminal output**

```text
Read: 0
Write: 1
```

## 5. Print the remainder

How can I make sure the next row still gets a turn?

**Check your result.** Change the third value of the Read tuple to five. Read should show invalid and Write should still show one. Replace continue with break briefly to see why ending the entire loop would lose that second line.

**If you get stuck.** Keep three values in every tuple. If unpacking fails, check for a missed comma or a missing count before looking at the arithmetic.

**Related reading** · [Compare with D](../../../learning-d/practical/024/lesson.md)

[Previous lesson](../011/lesson.md) · [All Python demonstrations](../index.md) · [Continue the course](../../../../../lessons/02-programming/learning-python/index.md) · [Next lesson](../013/lesson.md)
