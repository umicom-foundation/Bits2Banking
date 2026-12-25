<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/050/lesson.md

PURPOSE:
  Teach the Python exercise “Find the last space in a row”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 050 · Find the last space in a row

[Video script](script.md) · [lesson50.py](lesson50.py) · [Illustration](trace.svg) · [Screen](screen.svg)

**Where does the name end?**

A field is one piece of information in a row. In `Write report advanced` the first field is the name and the second is the status. The name itself contains a space.

## 1. Mark the boundary between fields

Copy Write report advanced. Underline Write report. Circle advanced. Mark just the space that falls between the underline and the circle.

![The last space separates the name Write report from the status advanced.](trace.svg)

## 2. Separate the last word with rpartition

Open your [practice folder](../index.md) for Python 3.14 in your editor and terminal. Keep four spaces for each level of indentation. Save before running.

Create `lesson50.py` in your editor. Type the complete program or open [lesson50.py](lesson50.py).

```python
line = "Write report advanced"
name, separator, status = line.rpartition(" ")
if not separator or not name or not status:
    raise SystemExit("Missing field")
print("Name", name)
print("Status", status)
```

**Find this line**

```python
name, separator, status = line.rpartition(" ")
```

The three parts are `"Write report"`, `" "` and `"advanced"`. If no space is found, `separator` is empty. That gives you a way to reject the line before printing the fields.

Starting from the left would stop us after Write. Try it from the right. We reach the gap just before advanced. Everything to its left belongs to the name. To read the status, move one character past that gap.

**Why ask for a separator as well as the two pieces we want?**

The method always returns three pieces. If the space is missing, the first two pieces are empty and the third contains the original line. Looking at the separator tells us whether a split happened. We also require text on each side of that separator.

## 3. Run the saved file

Choose the command for your system.

**PowerShell on Windows**

```powershell
py -3.14 lesson50.py
```

**Ubuntu Bash**

```bash
python3 lesson50.py
```

![Python editor and PowerShell mock-up with the expected result for lesson50.py](screen.svg)

The illustration shows the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Name Write report
Status advanced
```

The first output line keeps Write report together. The other gives us advanced. We’ve separated the two pieces, but we haven’t yet checked whether advanced is an approved status. That’s a separate decision.

## 5. Try a change

**Can I see what happens when the separator is missing?**

Use just Write for the input line. Then try Write followed by one space and nothing else. Keep that last space inside the quotes.

Use `line = "Write"`, then `line = "Write "`. Run each version.

**Check your answer.** The first line has no separator. The second has a separator but no status after it. Both runs report Missing field. Go back to the original and check that the space inside the name survives.

![Check the separator before slicing the string.](practice.svg)

**If you get stuck.** Keep exactly one ordinary space inside the separator quotes. An empty separator raises ValueError.

The last-space rule works because this format uses a single word for every status.

[Previous lesson](../049/lesson.md) · [Python lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/review-reports.md) · [Next lesson](../051/lesson.md)
