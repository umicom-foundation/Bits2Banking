<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/043/script.md

PURPOSE:
  Demonstrate the Python exercise “Share the comparison rule”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 043 · Share the comparison rule

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:48 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg)

**Prepare** · [Lesson](lesson.md) · [changes.py](changes.py) · [lesson43.py](lesson43.py). Open the shared file and the caller in separate tabs.

**Windows PowerShell**

```powershell
py -3.14 lesson43.py
```

**Ubuntu Bash**

```bash
python3 lesson43.py
```

## 0:00–0:29 · One rule in its own file

*At the office workstation, Sara points to @image1. Show the tab names before showing the code. Point to the call, switch to the rule and come back with the result.*

**Sara.** I’ve got the comparison working in my test. Do I have to type the same decisions again in the actual program?

**Sammy.** Let’s give the rule one home. One file will hold the two counts and the function that compares them. A smaller file will supply the two versions and display the answer. We’ll use that same rule when we open the two reports.

## 0:29–1:16 · Follow the values

*Show the illustration full screen. In the editor open two tabs. In the first tab find the count type and the four possible labels. In the second tab look for the call that hands two versions to the rule.*

![The small caller supplies two pairs. The shared code returns advanced.](trace.svg)

**Sammy.** Save both files in the same practice folder. Start with four planned and three completed. Keep the plan fixed and move the completed count up to four. Follow that pair across to the shared function and bring the returned word back to the display.

## 1:16–2:40 · Import a local module

**Sara.** Will the program run every demonstration we’ve written so far when I import the file?

**Sammy.** Python runs the top-level instructions in the module when it first imports it here. Our shared file defines the type and the comparison function. We kept the demonstration and the print call in the small caller. Importing the shared definitions alone should produce no report.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```python
from changes import Counts, classify
```

![Python editor and PowerShell mock-up with the expected result for lesson43.py](screen.svg)

```text
advanced
```

**Sammy.** We see advanced once. The shared code describes how to compare two valid count pairs. The small program supplies the values and decides when to print. That separation lets us try different inputs without changing a single decision.

## 2:40–3:48 · Try the change

**Sara.** Can I make it print replanned without changing the shared file?

**Sammy.** In the small program alone, change the later plan from 4 to 6. Leave the completed count at 4. Save and run again.

*Wait for an answer. Change the later row to `after = Counts(6, 4)` in `lesson43.py`.*

**Sammy.** The plan comparison now wins. We get replanned from the same function. If you edited the shared decisions to produce that answer, undo that change and adjust the input in the small program instead. Keep the shared file in this folder. The next program will use it to compare two complete reports.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

**changes.py** · Shared comparison rule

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
```

**lesson43.py** · Program to run

```python
from changes import Counts, classify

before = Counts(4, 3)
after = Counts(4, 4)
print(classify(before, after))
```

[Practise this example](lesson.md) · [Previous script](../042/script.md) · [Recording guide](../index.md) · [Next script](../044/script.md)
