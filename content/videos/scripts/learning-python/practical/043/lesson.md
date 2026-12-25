<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/043/lesson.md

PURPOSE:
  Teach the Python exercise “Share the comparison rule”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 043 · Share the comparison rule

[Video script](script.md) · [changes.py](changes.py) · [lesson43.py](lesson43.py) · [Illustration](trace.svg) · [Screen](screen.svg)

**How can two programs use one copy of the rule?**

The comparison from [lesson 39](../039/lesson.md) knows nothing about filenames. That makes it a good candidate to reuse. Put the count type and decision in one file and the demonstration in another.

## 1. One rule in its own file

In the editor open two tabs. In the first tab find the count type and the four possible labels. In the second tab look for the call that hands two versions to the rule.

![The small caller supplies two pairs. The shared code returns advanced.](trace.svg)

## 2. Import a local module

Open your [practice folder](../index.md) for Python 3.14. Keep four spaces for each level of indentation. Save before running.

Save the shared file first. Then save the shorter caller in the same folder.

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

Save both files in the same practice folder. Start with four planned and three completed. Keep the plan fixed and move the completed count up to four. Follow that pair across to the shared function and bring the returned word back to the display.

### Read the two files together

1. Open `changes.py` and locate the definition of `Counts`. Its two fields are the only data the comparison needs.
2. Follow the indentation through `classify`. When the indentation returns to the left margin the definition is over. This file has no demonstration at the bottom.
3. Open `lesson43.py` and find `from changes import Counts, classify`. The two imported names are now available in the caller. Run that caller to make the two objects and print the answer.

**Will the program run every demonstration we’ve written so far when I import the file?**

Python runs the top-level instructions in the module when it first imports it here. Our shared file defines the type and the comparison function. We kept the demonstration and the print call in the small caller. Importing the shared definitions alone should produce no report.

## 3. Run the saved file

List the files with `Get-ChildItem` in PowerShell or `ls` in Bash. Make sure you can see `changes.py`, `lesson43.py`. Choose the command for your system.

**Windows PowerShell**

```powershell
py -3.14 lesson43.py
```

**Ubuntu Bash**

```bash
python3 lesson43.py
```

![Python editor and PowerShell mock-up with the expected result for lesson43.py](screen.svg)

The illustration shows the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
advanced
```

We see advanced once. The shared code describes how to compare two valid count pairs. The small program supplies the values and decides when to print. That separation lets us try different inputs without changing a single decision.

## 5. Try a change

**Can I make it print replanned without changing the shared file?**

In the small program alone, change the later plan from 4 to 6. Leave the completed count at 4. Save and run again.

**In your editor** · Change the later row to `after = Counts(6, 4)` in `lesson43.py`.

**Check your answer.** The plan comparison now wins. We get replanned from the same function. If you edited the shared decisions to produce that answer, undo that change and adjust the input in the small program instead.

**If you get stuck.** Keep the filename `changes.py` beside the caller. In the import statement use `changes` without the extension.

Keep the shared file in this folder. The next program will use it to compare two complete reports.

[Previous lesson](../042/lesson.md) · [Python lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/compare-snapshots.md) · [Next lesson](../044/lesson.md)
