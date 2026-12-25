<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/059/lesson.md

PURPOSE:
  Teach the Python exercise “Validate a complete report before display”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 059 · Validate a complete report before display

[Video script](script.md) · [review.py](review.py) · [lesson59.py](lesson59.py) · [Illustration](trace.svg) · [Screen](screen.svg)

**Which problem should the program report first?**

We’ll put the checks in a separate file so the next lesson can use them again. The short program that asks for these checks is called the caller. Each sample is independent. An error in one sample shouldn’t stop us checking the others.

## 1. Work through four small inputs

Look at the four small reports in the caller. Keep the last line of each one separate. Predict which report is valid, which contains an unfamiliar word, which repeats a name and which has the wrong total.

![Check the split, the status and the name of each row before comparing the summary.](trace.svg)

## 2. Validate all but the last line in a module

Open your [practice folder](../index.md) for Python 3.14 in your editor and terminal. Keep four spaces for each level of indentation. Save before running.

Save the shared file first. Then save the shorter caller in the same folder.

**review.py** · Shared report reader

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

**lesson59.py** · Program to run

```python
from review import check

samples = [
    ["Read unchanged", "Changes 0"],
    ["Write unknown", "Changes 1"],
    ["Save added", "Save removed", "Changes 2"],
    ["Write advanced", "Changes 0"],
]
for lines in samples:
    try:
        rows = check(lines)
        print("Accepted", len(rows))
    except ValueError as error:
        print(error)
```

**Find this line**

```python
rows = check(lines)
```

Open `review.py` beside the caller. Each call starts with a fresh `seen` set. Trace the two Save rows. The second triggers `raise ValueError`. The caller prints the message and the next iteration starts a fresh check.

Start with a fresh set of names for each report. Read the name and status. Check the status against the six words we used in lesson 44. Remember a name only once. After the last detail row, compare our total with the saved summary.

**I used `lines[-1]` to get the summary. What happens if I put a colon before the minus sign?**

Use `lines[-1]` to read just the last item. The slice `lines[:-1]` stops before that item. We give those earlier lines to the loop and keep the last line for our independent check. When we number the rows, we start with one to match the editor. An error interrupts just that call. The caller handles it and tries the next sample.

## 3. Run the saved file

List the files with `Get-ChildItem` in PowerShell or `ls` in Bash. Make sure you can see `review.py`, `lesson59.py`. Choose the command for your system.

**PowerShell on Windows**

```powershell
py -3.14 lesson59.py
```

**Ubuntu Bash**

```bash
python3 lesson59.py
```

![Python editor and PowerShell mock-up with the expected result for lesson59.py](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Accepted 1
Line 1 unknown status
Line 2 duplicate
Summary mismatch
```

The first report gives us one accepted row. The second stops on its first line. The third stops on the second appearance of Save. Only the fourth reaches a disagreement with its final count. Each example has its own result.

## 5. Try a change

**Could we fix the second report without touching its summary?**

In the caller change `Write unknown` to `Write advanced`. Keep `Changes 1` immediately after it. Run all four examples again.

Change the second sample to `["Write advanced", "Changes 1"]` in the caller. Save and run again.

**Check your answer.** The second example now gives us one accepted row too. We fixed the spelling and the number still agrees. The two later problems remain visible. That’s useful because we want to know that one repair hasn’t changed how we handle the other cases.

![Only the second result changes when the unknown word is repaired.](practice.svg)

**If you get stuck.** Check that `review.py` sits beside `lesson59.py`. Keep the example runs in the caller so importing the helper only prepares the definitions.

**Check one more case.** In the third sample replace the second `Save` with `Check`. Keep the two different status words. The third report should now say `Accepted 2`.

Keep the shared reader for the final program. We’ll give it the lines from a real file.

[Previous lesson](../058/lesson.md) · [Python lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/review-reports.md) · [Next lesson](../060/lesson.md)
