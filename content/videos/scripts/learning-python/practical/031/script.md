<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/031/script.md

PURPOSE:
  Demonstrate the Python exercise “Reject an impossible count”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 031 · Reject an impossible count

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:09 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson31.py](lesson31.py). Start with the unedited example. Cover the result until the first run.

**Windows PowerShell**

```powershell
py -3.14 lesson31.py
```

**Ubuntu Bash**

```bash
python3 lesson31.py
```

## 0:00–0:26 · A rule for creating counts

*At the office workstation, Sara points to @image1. Draw a number line, pause at the endpoint and step beyond it. Then point to the handler.*

**Sara.** The calculation says minus one left. Should I just display zero?

**Sammy.** Let’s look at the original figures. The report says we completed five checks out of four. Displaying zero would make that look like a finished job. We need to spot the bad pair as soon as we try to create it.

## 0:26–1:07 · Follow the values

*Show the illustration full screen. Draw a line from zero to four. Mark both ends as allowed. Put five just beyond the right end. The plan itself must also be at least zero.*

![The plan sets the highest allowed count.](trace.svg)

**Sammy.** The first attempt uses four and four. Follow the three comparisons. Neither number is negative and the completed count fits. Try four and five next. Watch where control goes as soon as the last comparison becomes true.

## 1:07–2:13 · Validate fields in post-init

**Sara.** Who calls the method with two underscores on either side of its name?

**Sammy.** The initialiser generated for this data class calls it after filling the fields. That gives us a place to compare the two counts. If the values disagree, we raise ValueError. The frozen setting also prevents ordinary assignments to those fields later. We’re checking integer values in this example.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```python
def __post_init__(self):
```

![Python editor and PowerShell mock-up with the expected result for lesson31.py](screen.svg)

```text
Accepted 4
Invalid counts
```

**Sammy.** We can display the first count because construction finished. The second attempt goes directly to the error handler. That’s why the report says Invalid counts without first telling us that it accepted five.

## 2:13–3:09 · Try the change

**Sara.** If the very first value is wrong, will we still get to the second one?

**Sammy.** Replace the two trial values 4 and 5 with −1 and 0. Use the ordinary minus key in your editor. Keep the plan at 4.

*Wait for an answer. Change the loop header to `for value in (-1, 0):`.*

![The loop can try the next pair after an error.](practice.svg)

**Sammy.** The first attempt reports Invalid counts. The next one reports Accepted 0. We handled the problem inside the loop, so the next attempt can still run. Zero completed checks is a valid starting point. Keep the error handler close to the operation you know how to recover from.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

```python
from dataclasses import dataclass


@dataclass(frozen=True)
class Counts:
    plan: int
    done: int

    def __post_init__(self):
        if self.plan < 0 or self.done < 0 or self.done > self.plan:
            raise ValueError("Invalid counts")


for value in (4, 5):
    try:
        row = Counts(4, value)
        print("Accepted", row.done)
    except ValueError as error:
        print(error)
```

[Practise this example](lesson.md) · [Previous script](../030/script.md) · [Recording guide](../index.md) · [Next script](../032/script.md)
