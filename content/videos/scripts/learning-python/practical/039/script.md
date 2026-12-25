<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/039/script.md

PURPOSE:
  Demonstrate the Python exercise “Choose one label for each pair”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 039 · Choose one label for each pair

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:27 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg)

**Prepare** · [Lesson](lesson.md) · [lesson39.py](lesson39.py). Start with the unedited example. Cover the result until the first run.

**Windows PowerShell**

```powershell
py -3.14 lesson39.py
```

**Ubuntu Bash**

```bash
python3 lesson39.py
```

## 0:00–0:27 · Decide in a consistent order

*At the office workstation, Adam points to @image1. Uncover the final pair after explaining the three equal-plan cases. Stop at the first return.*

**Adam.** The plan went up and the completed count went up too. Which message should come first?

**Sammy.** For this report, a different plan takes priority. Let’s agree on that rule before writing the comparisons. If the plans agree, we can describe the movement in the completed count. We want exactly one label for each pair.

## 0:27–1:12 · Follow the values

*Show the illustration full screen. Keep the earlier pair fixed at 4 planned and 3 done. List the new pairs in order, (4, 4), (4, 2), (4, 3) and (6, 4). Cover the last one for a moment.*

![A change of plan is the first decision.](trace.svg)

**Sammy.** Try the first three pairs. Each plan is still four. Compare the completed count with three and you’ll get a rise, a fall and a tie. Now uncover the last pair. The plan is six, so we already have our answer.

## 1:12–2:23 · Return at the first matching rule

**Adam.** Why do the three if statements all start in the same column?

**Sammy.** Each successful comparison returns from the function immediately. If we reach the second comparison, the plans must agree. If we reach the last line, neither completed count is greater than the other. We can return unchanged without a fourth comparison.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```python
if before.plan != after.plan:
```

![Python editor and PowerShell mock-up with the expected result for lesson39.py](screen.svg)

```text
advanced
reduced
unchanged
replanned
```

**Sammy.** The first three lines say advanced, reduced and unchanged. The final line says replanned. A return ends that call immediately. The last pair never reaches the test for a higher completed count.

## 2:23–3:27 · Try the change

**Adam.** Does a change of plan still count if the completed figure stays exactly the same?

**Sammy.** Replace the final pair (6, 4) with (6, 3) and try the four calls again.

*Wait for an answer. In the fourth print call use `Counts(6, 3)` as the later pair.*

**Sammy.** The last answer stays replanned. We’ve just tested a different path to the same conclusion. The plan changed, even though the number completed stayed at three. That helps us check that the first decision really does depend on the plan. Write each label next to an input pair. Those pairs will become our test cases.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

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

[Practise this example](lesson.md) · [Previous script](../038/script.md) · [Recording guide](../index.md) · [Next script](../040/script.md)
