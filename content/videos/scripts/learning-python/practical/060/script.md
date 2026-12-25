<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/060/script.md

PURPOSE:
  Demonstrate the Python exercise “Review a saved report from the terminal”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 060 · Review a saved report from the terminal

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:48 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [review.py](../059/review.py) · [lesson60.py](lesson60.py) · [review.txt](review.txt). Use the original input and keep the lesson 59 helper beside the caller.

**PowerShell on Windows**

```powershell
py -3.14 lesson60.py changes review.txt
```

**Ubuntu Bash**

```bash
python3 lesson60.py changes review.txt
```

## 0:00–0:29 · Predict both totals

*At the office workstation, Islam points to @image1. Open the small report on the left. Keep both terminal runs visible on the right as you switch the view.*

**Islam.** Can you show me just the names that changed, without editing the file or rebuilding the program every time?

**Sammy.** Yes. We’ll use the two words we chose at the beginning of this section. The first selects a view. The second names the report. We’ll read the complete file and check it before deciding what goes on the screen.

## 0:29–1:16 · Follow the values

*Show the illustration full screen. Keep review.txt open next to the terminal. Mark the line for Read. Our first command will ask for changes. Predict whether Read will be visible, then count the other names.*

![Validate all four rows before displaying the three that changed.](trace.svg)

**Sammy.** Follow the filename from the command to the reader. The reader checks every line, including any row we might later hide. Only when it hands the complete collection back do we decide which rows to display. Keep the displayed count separate from the number of changes.

**Islam.** Why bother checking a row I didn’t ask to see?

**Sammy.** Imagine the word unchanged was mistyped. We might count it as a change. Let’s check the whole report before we trust either number.

## 1:16–2:40 · Return a status from main

**Islam.** If main returns a number, how does the terminal receive it?

**Sammy.** Look at the last two lines. When we run this file directly, we pass the arguments to main and give its result to SystemExit. A successful run returns zero. The separate error paths return one for an input problem and two for an incorrect command. Importing the file doesn’t start that command.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```python
rows = check(lines)
```

![Python editor and PowerShell mock-up with the expected result for lesson60.py](screen.svg)

```text
Check added
Save removed
Write advanced
Shown 3 of 4
Changes 3
```

**Sammy.** Check, Save and Write appear. Read stayed the same, so this view leaves it out. We can see three of the four entries and the independent count of changes is three. The original text file still contains all four names.

## 2:40–3:48 · Try the change

**Islam.** What if I want to check the missing row myself?

**Sammy.** Use the same filename. Change the mode from changes to all and run again. Leave the editor alone this time.

*Give the viewer time to predict the result. Hold the practice screen on the matching run.*

In PowerShell run `py -3.14 lesson60.py all review.txt`. In Bash run `python3 lesson60.py all review.txt`.

For help, omit the filename. In PowerShell run `py -3.14 lesson60.py --help`. In Bash run `python3 lesson60.py --help`.

![All four rows are visible. Three of them describe changes.](practice.svg)

**Sammy.** Read now appears between Check and Save. The displayed count rises to four while the number of changes stays at three. Before we finish, ask for help. You should be able to find both choices without opening the source. You can now explain why a row is missing from a view and check whether it’s still present in the report.

*For the final close-up, change only the last line to `Changes 4`. Save, run `py -3.14 lesson60.py all review.txt` and check `$LASTEXITCODE` in PowerShell. Show @image1, then restore `Changes 3` and save the file.*

![The report claims four changes. The program reports Summary mismatch and returns 1 before displaying any rows.](rejected.svg)

**Sammy.** Look at what’s missing. There are no rows on screen. We stopped before showing anything because the last line claimed four changes when we found three.

## Source for the recording

Use these files for the close-ups. Keep review.txt open.

Save the input file in the folder you’ll run the program from. Use the links or copy the lines exactly. Save as plain UTF-8 without a byte order mark. Leave out line numbers. Keep the capital letters as shown. Press Enter once after the last line. Do not add a blank line.

[review.txt](review.txt)

```text
Check added
Read unchanged
Save removed
Write advanced
Changes 3
```

**review.py** · Reused from lesson 59

```python
from dataclasses import dataclass


@dataclass(frozen=True)
class Row:
    name: str
    status: str


def check(lines):
    if not lines:
        raise ValueError("Missing summary")
    allowed = {
        "added", "removed", "unchanged",
        "advanced", "reduced", "replanned",
    }
    seen = set()
    rows = []
    changed = 0
    for number, line in enumerate(lines[:-1], start=1):
        name, separator, status = line.rpartition(" ")
        if not separator or not name:
            raise ValueError(f"Line {number} missing field")
        if status not in allowed:
            raise ValueError(f"Line {number} unknown status")
        if name in seen:
            raise ValueError(f"Line {number} duplicate")
        seen.add(name)
        if status != "unchanged":
            changed += 1
        rows.append(Row(name, status))
    if lines[-1] != f"Changes {changed}":
        raise ValueError("Summary mismatch")
    return rows
```

**lesson60.py** · Program to run

```python
import sys
from enum import Enum

from review import check


class Mode(Enum):
    ALL = "all"
    CHANGES = "changes"


def main(args):
    usage = "Use: all FILE or changes FILE"
    if args == ["--help"]:
        print(usage)
        return 0
    if len(args) != 2:
        print(usage, file=sys.stderr)
        return 2
    try:
        mode = Mode(args[0])
    except ValueError:
        print(usage, file=sys.stderr)
        return 2

    try:
        with open(args[1], encoding="utf-8") as source:
            lines = [line.removesuffix("\n") for line in source]
        rows = check(lines)
    except (OSError, ValueError) as error:
        print(error, file=sys.stderr)
        return 1

    shown = 0
    changes = 0
    for row in rows:
        changed = row.status != "unchanged"
        if changed:
            changes += 1
        if mode is Mode.ALL or changed:
            print(row.name, row.status)
            shown += 1
    print(f"Shown {shown} of {len(rows)}")
    print(f"Changes {changes}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main(sys.argv[1:]))
```

[Practise this example](lesson.md) · [Previous script](../059/script.md) · [Recording guide](../index.md) · [Next script](../061/script.md)
