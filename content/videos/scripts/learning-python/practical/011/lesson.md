<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/011/lesson.md

PURPOSE:
Teach Keep two counts on one object with a complete local Python example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 011 · Keep two counts on one object

[Video script](script.md) · [Example file](lesson11.py) · [Screen](screen.svg) · [Illustration](trace.svg)

**How can I see which planned and completed counts belong together?**

A class lets us create a report object with named attributes. We’ll supply the counts once when we create the report and then read both through the same object.

## 1. Create a report

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Class introduces a type called Report. The initialiser has two underscores on each side of init. Its first parameter refers to the particular object being initialised.

## 2. Save `lesson11.py`

Type this example in a plain text file, or save [the complete source](lesson11.py) under the same name. Python supplies that first argument when it calls the initialiser. We supply eight and five. Each assignment saves a value on the object so we can read it later.

```python
class Report:
    def __init__(self, planned, completed):
        self.planned = planned
        self.completed = completed

report = Report(8, 5)
print(report.planned - report.completed)
```

## 3. Run the file

Use the commands for your computer, one line at a time.

**Windows · PowerShell**

```powershell
py -3.14 lesson11.py
```

**Ubuntu · Bash**

```bash
python3 lesson11.py
```

![Python editor and terminal mock-up for Keep two counts on one object](screen.svg)

## 4. Keep two attributes

Back at the left margin, report refers to the new object. Use a dot and an attribute name to get each integer. Subtract five from eight.

![Create a report — Report(8, 5). Keep two attributes — 8 and 5. Read the difference — 3](trace.svg)

**Expected terminal output**

```text
3
```

## 5. Read the difference

Can I create another report and keep the first one intact?

**Check your result.** Add other = Report(8, 8) on a new line. Print the difference for other and then for report. You’ll get zero followed by three. Each object keeps its own pair of counts.

**If you get stuck.** If Report takes no arguments, check the exact spelling and indentation of `__init__`. Both assignments belong inside that method.

**Related reading** · [Compare with D](../../../learning-d/practical/023/lesson.md)

[Previous lesson](../010/lesson.md) · [All Python demonstrations](../index.md) · [Next lesson](../012/lesson.md)
