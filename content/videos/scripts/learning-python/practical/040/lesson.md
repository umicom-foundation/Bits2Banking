<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/040/lesson.md

PURPOSE:
  Teach the Python exercise “Catch a change in rule order”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 040 · Catch a change in rule order

[Video script](script.md) · [lesson40.py](lesson40.py) · [Illustration](trace.svg) · [Screen](screen.svg)

**How can we detect a change in the order of two correct comparisons?**

A test case pairs a specific input with the answer we expect. We’ll check the rule from lesson 39. The first case stays equal, the next two change the count, and the last two change the plan.

## 1. Give each rule a test case

Write (4, 3) as the earlier row. Read each pair as planned first, then completed. Number the five trials from one. Write the label you expect next to each.

![Checking an increase first gives the wrong label for case four.](trace.svg)

## 2. Check pairs with enumerate

Open your [practice folder](../index.md) for Python 3.14. Keep four spaces for each level of indentation. Save before running.

Each item in `cases` is a tuple. The first part is a Counts object and the second is a word we chose in advance. Follow one pair through the loop before trying to follow the full list.

Create `lesson40.py` in your editor. Type the complete program or open [lesson40.py](lesson40.py).

```python
from dataclasses import dataclass


@dataclass(frozen=True)
class Counts:
    plan: int
    done: int


def classify(before, after):
    if before.plan != after.plan:
        return "replanned"
    if after.done > before.done:
        return "advanced"
    if after.done < before.done:
        return "reduced"
    return "unchanged"


before = Counts(4, 3)
cases = [
    (Counts(4, 3), "unchanged"),
    (Counts(4, 4), "advanced"),
    (Counts(4, 0), "reduced"),
    (Counts(6, 4), "replanned"),
    (Counts(3, 3), "replanned"),
]
for number, (after, expected) in enumerate(cases, start=1):
    actual = classify(before, after)
    if actual != expected:
        raise SystemExit(f"Case {number} got {actual}")
print(len(cases), "cases passed")
```

Run the correct version first. Follow the fourth test from the table to the function. It expects replanned. Leave that expectation alone. We’re about to change the decision order and see whether this test notices.

**Why are there parentheses around after and expected in the loop?**

Enumerate supplies the case number and one item from the list. That item is itself a pair. We unpack it into the later counts and the word we expect. Starting at one makes the first mismatch easy to locate on paper. SystemExit with an error message stops this example at that point.

## 3. Run the saved file

Choose the command for your system.

**Windows PowerShell**

```powershell
py -3.14 lesson40.py
```

**Ubuntu Bash**

```bash
python3 lesson40.py
```

![Python editor and PowerShell mock-up with the expected result for lesson40.py](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
5 cases passed
```

Five cases passed means that each of these five calls returned its expected label. It doesn’t cover every possible input. In particular, our function assumes the two counts in each row were already checked.

## 5. Try a change

**Which case would fail first if we checked for an increase before comparing plans?**

Move the complete check for a higher completed count above the plan comparison. Move its return with it. Run once, read the first failure, then restore the original order and run again.

**In your editor** · Move the two lines beginning with `if after.done > before.done:` ahead of the plan check. Keep their indentation. Read `$LASTEXITCODE` in PowerShell or `echo $?` in Bash.

**Check your answer.** The first three use the same plan. Case 4 reaches the new first check and reports advanced. The test expected replanned, so it stops. Once you restore the order, the five cases pass again. Check the exit status immediately after each run.

![A check for progress ran before the check for a new plan.](practice.svg)

**If you get stuck.** Move the indented return along with its condition. Restore both lines afterwards.

Keep the expected answers independent of the function under examination.

[Previous lesson](../039/lesson.md) · [Python lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/compare-snapshots.md) · [Next lesson](../041/lesson.md)
