<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/039/lesson.md

PURPOSE:
  Teach the Python exercise “Choose one label for each pair”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 039 · Choose one label for each pair

[Video script](script.md) · [lesson39.py](lesson39.py) · [Illustration](trace.svg) · [Screen](screen.svg)

**Which label wins if both figures change?**

A classification puts a pair of readings into one category. We’ll call a change of plan **replanned**. For equal plans we call the completed count **advanced**, **reduced** or **unchanged**. Each pair already passed the range check.

## 1. Decide in a consistent order

Keep the earlier pair fixed at 4 planned and 3 done. List the new pairs in order, (4, 4), (4, 2), (4, 3) and (6, 4). Cover the last one for a moment.

![A change of plan is the first decision.](trace.svg)

## 2. Return at the first matching rule

Open your [practice folder](../index.md) for Python 3.14. Keep four spaces for each level of indentation. Save before running.

Read each `return` as an exit from this call. If you reach the next `if`, the preceding one must have been false. This makes it possible to check the plan once.

Create `lesson39.py` in your editor. Type the complete program or open [lesson39.py](lesson39.py).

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
print(classify(before, Counts(4, 4)))
print(classify(before, Counts(4, 2)))
print(classify(before, Counts(4, 3)))
print(classify(before, Counts(6, 4)))
```

Try the first three pairs. Each plan is still four. Compare the completed count with three and you’ll get a rise, a fall and a tie. Now uncover the last pair. The plan is six, so we already have our answer.

**Why do the three if statements all start in the same column?**

Each successful comparison returns from the function immediately. If we reach the second comparison, the plans must agree. If we reach the last line, neither completed count is greater than the other. We can return unchanged without a fourth comparison.

## 3. Run the saved file

Choose the command for your system.

**Windows PowerShell**

```powershell
py -3.14 lesson39.py
```

**Ubuntu Bash**

```bash
python3 lesson39.py
```

![Python editor and PowerShell mock-up with the expected result for lesson39.py](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
advanced
reduced
unchanged
replanned
```

The first three lines say advanced, reduced and unchanged. The final line says replanned. A return ends that call immediately. The last pair never reaches the test for a higher completed count.

## 5. Try a change

**Does a change of plan still count if the completed figure stays exactly the same?**

Replace the final pair (6, 4) with (6, 3) and try the four calls again.

**In your editor** · In the fourth print call use `Counts(6, 3)` as the later pair.

**Check your answer.** The last answer stays replanned. We’ve just tested a different path to the same conclusion. The plan changed, even though the number completed stayed at three. That helps us check that the first decision really does depend on the plan.

**If you get stuck.** Align the final return with the three conditions. Indenting it inside the last condition would leave equal rows without a label.

Write each label next to an input pair. Those pairs will become our test cases.

[Previous lesson](../038/lesson.md) · [Python lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/compare-snapshots.md) · [Next lesson](../040/lesson.md)
