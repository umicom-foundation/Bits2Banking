<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/041/script.md

PURPOSE:
  Demonstrate the Python exercise “Turn a line into a checked row”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 041 · Turn a line into a checked row

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:48 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg)

**Prepare** · [Lesson](lesson.md) · [lesson41.py](lesson41.py). Start with the unedited example. Cover the result until the first run.

**Windows PowerShell**

```powershell
py -3.14 lesson41.py
```

**Ubuntu Bash**

```bash
python3 lesson41.py
```

## 0:00–0:29 · Build a row only after validation

*At the office workstation, Islam points to @image1. Underline the two bars. Hold on the empty last field and then display the zero beside it.*

**Islam.** Why can’t I just split the line at the bars and start comparing?

**Sammy.** Splitting tells us where the pieces are. It doesn’t tell us whether we can use them. Look at the second line. The final bar is there, but there’s nothing after it. We need a count before that row can take part in a comparison.

## 0:29–1:16 · Follow the values

*Show the illustration full screen. Put three lines beside one another. Read|4|4 has both counts. Save|4| ends at the second bar. Write|4|5 has two numbers but the last one exceeds the plan. Label the first point where each bad row fails.*

![A missing last field cannot supply a count.](trace.svg)

**Sammy.** Follow the good line first. Keep the name, convert the two digit fields, then compare the counts. For this small format we allow one to three ordinary digits in each count. Spaces, signs and extra fields aren’t part of that format.

## 1:16–2:40 · Return a name and checked counts

**Islam.** Why give back two things from parse?

**Sammy.** The name will become a dictionary key. The two numbers belong together in a Counts object. We return them as a pair and unpack that pair at the call. Before doing so, we check that each count contains one to three ASCII digits and that the completed count fits the plan.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```python
return name, Counts(plan, done)
```

![Python editor and PowerShell mock-up with the expected result for lesson41.py](screen.svg)

```text
Read 4
invalid row
invalid row
```

**Sammy.** Read supplies four completed checks. The other lines each give invalid row, for different reasons. The loop handles each row separately here so you can see both problems in one run. We haven’t saved a partial result.

## 2:40–3:48 · Try the change

**Islam.** What changes if I put a zero after the last bar in Save?

**Sammy.** Replace Save|4| with Save|4|0. Keep the other two strings unchanged. Predict the line between Read and the last error.

*Wait for an answer. Use `"Save|4|0"` in the middle of the tuple on the for line.*

**Sammy.** The middle line now says Save 0. The single character zero gives us a real count. Write still fails because five is greater than four. Correcting one row leaves the other checks in place. Next we’ll use the line number and filename to show where the first problem happened.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

**lesson41.py** · Complete example

```python
from dataclasses import dataclass


@dataclass(frozen=True)
class Counts:
    plan: int
    done: int


def number(field):
    if 1 <= len(field) <= 3 and field.isascii() and field.isdigit():
        return int(field)
    raise ValueError("invalid row")


def parse(line):
    parts = line.split("|")
    if len(parts) != 3 or not parts[0]:
        raise ValueError("invalid row")
    name, raw_plan, raw_done = parts
    plan = number(raw_plan)
    done = number(raw_done)
    if done > plan:
        raise ValueError("invalid row")
    return name, Counts(plan, done)


for line in ("Read|4|4", "Save|4|", "Write|4|5"):
    try:
        name, counts = parse(line)
        print(name, counts.done)
    except ValueError as error:
        print(error)
```

[Practise this example](lesson.md) · [Previous script](../040/script.md) · [Recording guide](../index.md) · [Next script](../042/script.md)
