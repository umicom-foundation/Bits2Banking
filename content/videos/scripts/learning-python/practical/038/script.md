<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/038/script.md

PURPOSE:
  Demonstrate the Python exercise “Check the plan before comparing”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 038 · Check the plan before comparing

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:27 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson38.py](lesson38.py). Start with the unedited example. Cover the result until the first run.

**Windows PowerShell**

```powershell
py -3.14 lesson38.py
```

**Ubuntu Bash**

```bash
python3 lesson38.py
```

## 0:00–0:27 · A plan is part of the comparison

*At the office workstation, Islam points to @image1. Circle the plan in each column. Reveal each remainder below its own column.*

**Islam.** We completed one more check. Why does the new report say there’s more work left?

**Sammy.** Let’s put the two plans side by side. In the first report we intended to run four checks and finished three. In the next report the plan grew to six. We finished four. Now we’re measuring the work against a different target.

## 0:27–1:12 · Follow the values

*Show the illustration full screen. Make two columns for the same name. Put 4 planned and 3 done in the first column. Put 6 planned and 4 done in the second. Work out each remainder separately.*

![Four checks with three done leave one. Six with four done leave two.](trace.svg)

**Sammy.** Point to the new completed count. It went up by one. Now move to the new plan. That went up by two. Subtract the numbers within each column before you compare the two answers.

## 1:12–2:23 · Compare two data class instances

**Islam.** Could I just compare the entire before and after objects?

**Sammy.** That would tell us that something changed. We need the narrower question about the plan. Read the plan field from each object and compare those integers. Keep the other subtraction on each print line so we can see why the difference matters.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```python
if after.plan != before.plan:
```

![Python editor and PowerShell mock-up with the expected result for lesson38.py](screen.svg)

```text
Left before 1
Left after 2
Plan changed
```

**Sammy.** We had one check left and now we have two. The program reports Plan changed. That tells the reader to look at both counts before drawing a conclusion from the larger remainder.

## 2:23–3:27 · Try the change

**Islam.** Can I change the plan without changing the remaining amount?

**Sammy.** Give the later row a plan of 5 and keep its completed count at 4. Leave the earlier row alone.

*Wait for an answer. Set `after = Counts(5, 4)` and keep the three output statements.*

![Equal remainders can hide different plans.](practice.svg)

**Sammy.** Both columns now leave one. The plan still changed from four to five. If we saved only the remainder, those two different rows would have looked identical. That’s why the program compares the original plans as well. Next we’ll decide what to print when more than one number changes at once.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

```python
from dataclasses import dataclass


@dataclass(frozen=True)
class Counts:
    plan: int
    done: int


before = Counts(4, 3)
after = Counts(6, 4)
print("Left before", before.plan - before.done)
print("Left after", after.plan - after.done)
if after.plan != before.plan:
    print("Plan changed")
else:
    print("Same plan")
```

[Practise this example](lesson.md) · [Previous script](../037/script.md) · [Recording guide](../index.md) · [Next script](../039/script.md)
