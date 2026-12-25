<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/011/script.md

PURPOSE:
Record Keep two counts on one object with a live Python demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 011 · Keep two counts on one object

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:18

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson11.py](lesson11.py). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
py -3.14 lesson11.py
```

**Ubuntu Bash**

```bash
python3 lesson11.py
```

## 0:00–0:26 · Create a report

*Sammy places the editor and the terminal side by side. Frame the left side of @image1.*

**Islam.** How can I see which planned and completed counts belong together?

**Sammy.** A class lets us create a report object with named attributes. We’ll supply the counts once when we create the report and then read both through the same object.

## 0:26–1:02 · Read the example

*Zoom to lesson11.py. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![Python editor and terminal mock-up for Keep two counts on one object](screen.svg)

```python
class Report:
    def __init__(self, planned, completed):
        self.planned = planned
        self.completed = completed

report = Report(8, 5)
print(report.planned - report.completed)
```

**Sammy.** Class introduces a type called Report. The initialiser has two underscores on each side of init. Its first parameter refers to the particular object being initialised.

**Islam.** That explains why I passed two numbers even though the definition lists three names.

**Sammy.** Python supplies that first argument when it calls the initialiser. We supply eight and five. Each assignment saves a value on the object so we can read it later.

## 1:02–1:43 · Keep two attributes

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Create a report — Report(8, 5). Keep two attributes — 8 and 5. Read the difference — 3](trace.svg)

*Pointer order* · `Report(8, 5) → 8 and 5 → 3`

**Sammy.** Back at the left margin, report refers to the new object. Use a dot and an attribute name to get each integer. Subtract five from eight.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
3
```

## 1:43–2:18 · Read the difference

**Islam.** Can I create another report and keep the first one intact?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** Add other = Report(8, 8) on a new line. Print the difference for other and then for report. You’ll get zero followed by three. Each object keeps its own pair of counts.

[Practise this example](lesson.md) · [Python recording guide](../index.md) · [Next script](../012/script.md)
