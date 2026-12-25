<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/041/lesson.md

PURPOSE:
  Teach the Python exercise “Turn a line into a checked row”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 041 · Turn a line into a checked row

[Video script](script.md) · [lesson41.py](lesson41.py) · [Illustration](trace.svg) · [Screen](screen.svg)

**Is a row ready to use once we’ve separated the fields?**

A parser turns text into values that the program can use. We’ll accept exactly three fields separated by vertical bars. The name must be nonempty. Each count needs one to three digits from 0 to 9. The completed count must fit the plan.

## 1. Build a row only after validation

Put three lines beside one another. Read|4|4 has both counts. Save|4| ends at the second bar. Write|4|5 has two numbers but the last one exceeds the plan. Label the first point where each bad row fails.

![A missing last field cannot supply a count.](trace.svg)

## 2. Return a name and checked counts

Open your [practice folder](../index.md) for Python 3.14. Keep four spaces for each level of indentation. Save before running.

Create `lesson41.py` in your editor. Type the complete program or open [lesson41.py](lesson41.py).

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

Follow the good line first. Keep the name, convert the two digit fields, then compare the counts. For this small format we allow one to three ordinary digits in each count. Spaces, signs and extra fields aren’t part of that format.

### Follow one good line

1. Begin at the loop at the bottom. The expression on the right of `name, counts = parse(line)` runs first. If it raises an exception, control goes to the handler for this line.
2. The parser checks the three pieces before it unpacks them. `number` either returns an integer or raises `ValueError`. There is no need to check for a special negative result here.
3. For `Read|4|4` the returned pair contains the name Read and a Counts instance. The assignment gives those two items separate names. `counts.done` reads the second count.

**Why give back two things from parse?**

The name will become a dictionary key. The two numbers belong together in a Counts object. We return them as a pair and unpack that pair at the call. Before doing so, we check that each count contains one to three ASCII digits and that the completed count fits the plan.

## 3. Run the saved file

Choose the command for your system.

**Windows PowerShell**

```powershell
py -3.14 lesson41.py
```

**Ubuntu Bash**

```bash
python3 lesson41.py
```

![Python editor and PowerShell mock-up with the expected result for lesson41.py](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Read 4
invalid row
invalid row
```

Read supplies four completed checks. The other lines each give invalid row, for different reasons. The loop handles each row separately here so you can see both problems in one run. We haven’t saved a partial result.

## 5. Try a change

**What changes if I put a zero after the last bar in Save?**

Replace Save|4| with Save|4|0. Keep the other two strings unchanged. Predict the line between Read and the last error.

**In your editor** · Use `"Save|4|0"` in the middle of the tuple on the for line.

**Check your answer.** The middle line now says Save 0. The single character zero gives us a real count. Write still fails because five is greater than four. Correcting one row leaves the other checks in place.

**If you get stuck.** Keep `isdigit()` and `isascii()` together. Some characters outside the ordinary digits pass the first check by itself.

Next we’ll use the line number and filename to show where the first problem happened.

[Previous lesson](../040/lesson.md) · [Python lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/compare-snapshots.md) · [Next lesson](../042/lesson.md)
