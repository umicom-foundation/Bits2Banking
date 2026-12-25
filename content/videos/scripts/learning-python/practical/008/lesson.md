<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/008/lesson.md

PURPOSE:
Teach Choose the endpoints of a range with a complete local Python example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 008 · Choose the endpoints of a range

[Video script](script.md) · [Example file](lesson08.py) · [Screen](screen.svg) · [Illustration](trace.svg)

**Why does a loop that should finish at three have a four in the source?**

The stop value of a range is the first boundary the increasing sequence must stay below. To number the checks one through three, start at one and stop before four.

## 1. Include the start

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Read the two arguments inside range. One is the first value, and four is excluded. The default increment is one. List the values before running the example.

## 2. Save `lesson08.py`

Type this example in a plain text file, or save [the complete source](lesson08.py) under the same name. The for statement assigns each successive value to step. The indented print uses that value and then control goes back to the loop.

```python
for step in range(1, 4):
    print("Check", step)
```

## 3. Run the file

Use the commands for your computer, one line at a time.

**Windows · PowerShell**

```powershell
py -3.14 lesson08.py
```

**Ubuntu · Bash**

```bash
python3 lesson08.py
```

![Python editor and terminal mock-up for Choose the endpoints of a range](screen.svg)

## 4. Advance by one

The terminal shows three lines. A check numbered four never appears. There is no separate increment statement for you to maintain.

![Include the start — 1. Advance by one — 2 then 3. Exclude the stop — 4](trace.svg)

![A number line highlights one, two and three. An open circle marks the excluded stop at four.](range.svg)

Read the first marker after zero as the starting value. Follow the highlighted markers to the right and stop at the open circle. With the default positive step, the stop is excluded.

**Expected terminal output**

```text
Check 1
Check 2
Check 3
```

## 5. Exclude the stop

If I use range with just the number three, will I get the same labels?

**Check your result.** Replace range(1, 4) with range(3). There are still three lines, now numbered zero, one and two. Supplying only the stop value selects zero as the start.

**If you get stuck.** Keep the colon after the closing parenthesis and indent the print line once.

**Related reading** · [Compare with D](../../../learning-d/practical/018/lesson.md)

[Previous lesson](../007/lesson.md) · [All Python demonstrations](../index.md) · [Next lesson](../009/lesson.md)
