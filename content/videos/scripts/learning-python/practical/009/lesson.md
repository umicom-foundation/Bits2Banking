<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/009/lesson.md

PURPOSE:
Teach Accumulate times from a list with a complete local Python example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 009 · Accumulate times from a list

[Video script](script.md) · [Example file](lesson09.py) · [Screen](screen.svg) · [Illustration](trace.svg)

**How can I add the measurements in the order I recorded them?**

A list keeps several values together in order. Our three measurements use milliseconds. Let’s visit each measurement once and watch what the addition contributes to the final total.

## 1. First measurement

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Find the square brackets and count the three entries. Initialise total before the loop so the first addition has a known starting point.

## 2. Save `lesson09.py`

Type this example in a plain text file, or save [the complete source](lesson09.py) under the same name. On the first pass ms refers to twelve. On the second it refers to eighteen. The combined assignment adds each measurement to the running total.

```python
times = [12, 18, 15]
total = 0
for ms in times:
    total += ms
print("Total ms:", total)
```

## 3. Run the file

Use the commands for your computer, one line at a time.

**Windows · PowerShell**

```powershell
py -3.14 lesson09.py
```

**Ubuntu · Bash**

```bash
python3 lesson09.py
```

![Python editor and terminal mock-up for Accumulate times from a list](screen.svg)

## 4. Add eighteen

The print is outside the loop. It displays the completed sum in milliseconds. To see the intermediate values, add an indented print just after the addition.

![First measurement — 12. Add eighteen — 30. Add fifteen — 45](trace.svg)

**Expected terminal output**

```text
Total ms: 45
```

## 5. Add fifteen

Can I check the answer with a built-in function?

**Check your result.** Add print(sum(times)) below the original output. The new line should show forty-five. Append five to the list and check that the loop and sum both give fifty.

**If you get stuck.** If the answer only includes the final value, check that the line setting total to zero is above the loop.

**Related reading** · [Compare with D](../../../learning-d/practical/019/lesson.md)

[Previous lesson](../008/lesson.md) · [All Python demonstrations](../index.md) · [Next lesson](../010/lesson.md)
