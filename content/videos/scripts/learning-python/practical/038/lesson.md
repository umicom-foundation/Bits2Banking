<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/038/lesson.md

PURPOSE:
  Teach the Python exercise “Check the plan before comparing”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 038 · Check the plan before comparing

[Video script](script.md) · [lesson38.py](lesson38.py) · [Illustration](trace.svg) · [Screen](screen.svg)

**How can we finish another check and still have more work left?**

The number left tells us how far we are from the current plan. A change in that number can have two causes. Look at both the plan and the completed count to see what happened.

## 1. A plan is part of the comparison

Make two columns for the same name. Put 4 planned and 3 done in the first column. Put 6 planned and 4 done in the second. Work out each remainder separately.

![Four checks with three done leave one. Six with four done leave two.](trace.svg)

## 2. Compare two data class instances

Open your [practice folder](../index.md) for Python 3.14. Keep four spaces for each level of indentation. Save before running.

Look at the lines beginning with `before =` and `after =`. Each call creates a Counts instance. The names on either side of the dot in `before.done` tell you which row and which field to read.

Create `lesson38.py` in your editor. Type the complete program or open [lesson38.py](lesson38.py).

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

Point to the new completed count. It went up by one. Now move to the new plan. That went up by two. Subtract the numbers within each column before you compare the two answers.

**Could I just compare the entire before and after objects?**

That would tell us that something changed. We need the narrower question about the plan. Read the plan field from each object and compare those integers. Keep the other subtraction on each print line so we can see why the difference matters.

## 3. Run the saved file

Choose the command for your system.

**Windows PowerShell**

```powershell
py -3.14 lesson38.py
```

**Ubuntu Bash**

```bash
python3 lesson38.py
```

![Python editor and PowerShell mock-up with the expected result for lesson38.py](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Left before 1
Left after 2
Plan changed
```

We had one check left and now we have two. The program reports Plan changed. That tells the reader to look at both counts before drawing a conclusion from the larger remainder.

## 5. Try a change

**Can I change the plan without changing the remaining amount?**

Give the later row a plan of 5 and keep its completed count at 4. Leave the earlier row alone.

**In your editor** · Set `after = Counts(5, 4)` and keep the three output statements.

**Check your answer.** Both columns now leave one. The plan still changed from four to five. If we saved only the remainder, those two different rows would have looked identical. That’s why the program compares the original plans as well.

![Equal remainders can hide different plans.](practice.svg)

**If you get stuck.** Use `!=` to ask whether the numbers differ. The word `is` checks object identity.

Next we’ll decide what to print when more than one number changes at once.

[Previous lesson](../037/lesson.md) · [Python lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/compare-snapshots.md) · [Next lesson](../039/lesson.md)
