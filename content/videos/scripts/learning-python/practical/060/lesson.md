<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/060/lesson.md

PURPOSE:
  Teach the Python exercise “Review a saved report from the terminal”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 060 · Review a saved report from the terminal

[Video script](script.md) · [review.py](../059/review.py) · [lesson60.py](lesson60.py) · [review.txt](review.txt) · [Illustration](trace.svg) · [Screen](screen.svg)

**Can I change what I see without changing the file?**

You now have enough pieces to review the report from lesson 44. We’ll read a small text file, validate every line and display the rows you request. Keep the helper from lesson 59 beside your main program.

## 1. Predict both totals

Open the [practice folder](../index.md) in your terminal and editor.

Save the input file in the folder you’ll run the program from. Use the links or copy the lines exactly. Save as plain UTF-8 without a byte order mark. Leave out line numbers. Keep the capital letters as shown. Press Enter once after the last line. Do not add a blank line.

[review.txt](review.txt)

```text
Check added
Read unchanged
Save removed
Write advanced
Changes 3
```

Keep review.txt open next to the terminal. Mark the line for Read. Our first command will ask for changes. Predict whether Read will be visible, then count the other names.

![Validate all four rows before displaying the three that changed.](trace.svg)

## 2. Return a status from main

Stay in the same folder. Keep four spaces for each level of indentation. Save before running.

Keep [review.py](../059/review.py) from lesson 59 in this folder. If you skipped that lesson, save the shared file shown here before you continue. You only need one copy.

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

**Find this line**

```python
rows = check(lines)
```

The `with` block reads the file and closes it. The next line passes the saved lines to `check`. On a bad summary the `except` block returns 1 before the display loop starts.

Follow the filename from the command to the reader. The reader checks every line, including any row we might later hide. Only when it hands the complete collection back do we decide which rows to display. Keep the displayed count separate from the number of changes.

**If main returns a number, how does the terminal receive it?**

Look at the last two lines. When we run this file directly, we pass the arguments to main and give its result to SystemExit. A successful run returns zero. The separate error paths return one for an input problem and two for an incorrect command. Importing the file doesn’t start that command.

## 3. Run the saved file

List the files with `Get-ChildItem` in PowerShell or `ls` in Bash. Make sure you can see `review.py`, `lesson60.py`, `review.txt`. Choose the command for your system.

**PowerShell on Windows**

```powershell
py -3.14 lesson60.py changes review.txt
```

**Ubuntu Bash**

```bash
python3 lesson60.py changes review.txt
```

![Python editor and PowerShell mock-up with the expected result for lesson60.py](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Check added
Save removed
Write advanced
Shown 3 of 4
Changes 3
```

Check, Save and Write appear. Read stayed the same, so this view leaves it out. We can see three of the four entries and the independent count of changes is three. The original text file still contains all four names.

## 5. Try a change

**What if I want to check the missing row myself?**

Use the same filename. Change the mode from changes to all and run again. Leave the editor alone this time.

In PowerShell run `py -3.14 lesson60.py all review.txt`. In Bash run `python3 lesson60.py all review.txt`.

For help, omit the filename. In PowerShell run `py -3.14 lesson60.py --help`. In Bash run `python3 lesson60.py --help`.

**Check your answer.** Read now appears between Check and Save. The displayed count rises to four while the number of changes stays at three. Before we finish, ask for help. You should be able to find both choices without opening the source.

![All four rows are visible. Three of them describe changes.](practice.svg)

**If you get stuck.** Keep the final call outside the definition of main. Supply `sys.argv[1:]` so the script filename never becomes a display mode.

### Check that a bad summary stops the display

1. In `review.txt` change just the last line to `Changes 4`. Save the file.
2. In PowerShell run `py -3.14 lesson60.py all review.txt`. In Bash run `python3 lesson60.py all review.txt`.
3. Immediately after the program finishes, enter `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. Expect `Summary mismatch` and status 1. No detail rows should appear.
4. Restore `Changes 3` and save. Repeat the command to check all four names.

![The report claims four changes. The program reports Summary mismatch and returns 1 before displaying any rows.](rejected.svg)

This reader keeps a small report in memory. Use the plain text format shown above. It compares names exactly, including spaces and capital letters.

You can now explain why a row is missing from a view and check whether it’s still present in the report.

[Previous lesson](../059/lesson.md) · [Python lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/review-reports.md) · [Continue with Python](../../../../../start/language-introductions/python.md) · [Next lesson](../061/lesson.md)
