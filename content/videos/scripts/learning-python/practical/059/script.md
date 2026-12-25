<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/059/script.md

PURPOSE:
  Demonstrate the Python exercise “Validate a complete report before display”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 059 · Validate a complete report before display

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:48 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [review.py](review.py) · [lesson59.py](lesson59.py). Open the shared file and the caller in separate tabs.

**PowerShell on Windows**

```powershell
py -3.14 lesson59.py
```

**Ubuntu Bash**

```bash
python3 lesson59.py
```

## 0:00–0:29 · Work through four small inputs

*At the office workstation, Sara points to @image1. Show the caller alongside the shared reader. Follow the second example into the allowed words and back.*

**Sara.** The count is right, but Write has a status I’ve never seen before. Can the report still pass?

**Sammy.** It could pass a count alone. Last time we counted everything except unchanged. A spelling mistake could look like a perfectly good change. We need to check which status words are allowed before they contribute to the total.

## 0:29–1:16 · Follow the values

*Show the illustration full screen. Look at the four small reports in the caller. Keep the last line of each one separate. Predict which report is valid, which contains an unfamiliar word, which repeats a name and which has the wrong total.*

![Check the split, the status and the name of each row before comparing the summary.](trace.svg)

**Sammy.** Start with a fresh set of names for each report. Read the name and status. Check the status against the six words we used in lesson 44. Remember a name only once. After the last detail row, compare our total with the saved summary.

**Sara.** The two Save rows have different statuses. Why call that a duplicate?

**Sammy.** We’re checking the name. In this report one name gets one result. We can’t accept two different answers for Save, even if the count at the bottom adds up.

## 1:16–2:40 · Validate all but the last line in a module

**Sara.** I used `lines[-1]` to get the summary. What happens if I put a colon before the minus sign?

**Sammy.** Use `lines[-1]` to read just the last item. The slice `lines[:-1]` stops before that item. We give those earlier lines to the loop and keep the last line for our independent check. When we number the rows, we start with one to match the editor. An error interrupts just that call. The caller handles it and tries the next sample.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```python
rows = check(lines)
```

![Python editor and PowerShell mock-up with the expected result for lesson59.py](screen.svg)

```text
Accepted 1
Line 1 unknown status
Line 2 duplicate
Summary mismatch
```

**Sammy.** The first report gives us one accepted row. The second stops on its first line. The third stops on the second appearance of Save. Only the fourth reaches a disagreement with its final count. Each example has its own result.

## 2:40–3:48 · Try the change

**Sara.** Could we fix the second report without touching its summary?

**Sammy.** In the caller change `Write unknown` to `Write advanced`. Keep `Changes 1` immediately after it. Run all four examples again.

*Give the viewer time to predict the result. Hold the practice screen on the matching run.*

Change the second sample to `["Write advanced", "Changes 1"]` in the caller. Save and run again.

![Only the second result changes when the unknown word is repaired.](practice.svg)

**Sammy.** The second example now gives us one accepted row too. We fixed the spelling and the number still agrees. The two later problems remain visible. That’s useful because we want to know that one repair hasn’t changed how we handle the other cases. Keep the shared reader for the final program. We’ll give it the lines from a real file.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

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

[Practise this example](lesson.md) · [Previous script](../058/script.md) · [Recording guide](../index.md) · [Next script](../060/script.md)
