<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/042/script.md

PURPOSE:
  Demonstrate the Python exercise “Refuse an incomplete report”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 042 · Refuse an incomplete report

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:48 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson42.py](lesson42.py) · [report.txt](report.txt). Keep the input file visible beside the program.

**Windows PowerShell**

```powershell
py -3.14 lesson42.py
```

**Ubuntu Bash**

```bash
python3 lesson42.py
```

## 0:00–0:29 · A complete report or a clear error

*At the office workstation, Adam points to @image1. Keep the filename visible. Number the lines and replace only the last name while the viewer watches.*

**Adam.** Why stop the whole comparison because of one bad row? Couldn’t we keep the good ones?

**Sammy.** That worked when we were looking for individual mistakes. Think about the question we’re answering now. If a bad row disappears from one version, the comparison could tell us a name was removed. We’d be reporting a change that we haven’t established.

## 0:29–1:16 · Follow the values

*Show the illustration full screen. Open report.txt. Point to each of the three different names. Write the line numbers beside the file on paper. Keep those numbers out of the actual text.*

![A duplicate on line three prevents the program from accepting the report.](trace.svg)

**Sammy.** Follow the reader from the first line to the last. Each accepted row goes into a collection local to this call. The caller only receives it once we reach the end successfully. A repeated name stops the read, even if its counts look reasonable.

## 1:16–2:40 · Raise an error with the original cause

**Adam.** Why is the word from in the middle of the error line?

**Sammy.** The lower-level check tells us what failed. The reader knows which file and line caused it. Raising the new error from the original one links those two explanations. The small caller prints the short message. The local dictionary is returned only when reading finishes normally.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```python
if name in rows:
```

![Python editor and PowerShell mock-up with the expected result for lesson42.py](screen.svg)

```text
Loaded 3
```

**Sammy.** The unedited file has three different names, so we see Loaded 3. We took the size after the read completed. A problem half way through must prevent that success message from appearing.

## 2:40–3:48 · Try the change

**Adam.** Can we prove that the reader catches a bad last line as well?

**Sammy.** On line three change Save to Read. Keep both numbers. Run the program once with that duplicate. Then restore Save, save the file and run again.

*Wait for an answer. Try `Read|4|2` as the third line of `report.txt`.*

![The reader stops on line 3 without returning a partial report.](practice.svg)

**Sammy.** The error names report.txt, line 3 and duplicate. We saw Read on the first line. Even though two rows were ready, there is no Loaded 2 message. Restoring the name lets us load all three rows again. A single input file is now either available for comparison or accompanied by a reason to stop.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

Save the input file in the folder you’ll run the program from. Use the links or copy the lines exactly. Save as plain UTF-8 without a byte order mark. Leave out line numbers. Use the sample names with their original capital letters.

[report.txt](report.txt)

```text
Read|4|4
Write|4|3
Save|4|2
```

**lesson42.py** · Complete example

```python
from dataclasses import dataclass


@dataclass(frozen=True)
class Counts:
    plan: int
    done: int


def number(field):
    if 1 <= len(field) <= 3 and field.isascii() and field.isdigit():
        return int(field)
    raise ValueError("invalid row")


def parse(line):
    parts = line.split("|")
    if len(parts) != 3 or not parts[0]:
        raise ValueError("invalid row")
    name, raw_plan, raw_done = parts
    plan = number(raw_plan)
    done = number(raw_done)
    if done > plan:
        raise ValueError("invalid row")
    return name, Counts(plan, done)


def load(path):
    rows = {}
    with open(path, encoding="utf-8") as source:
        for position, line in enumerate(source, start=1):
            try:
                name, counts = parse(line.removesuffix("\n"))
                if name in rows:
                    raise ValueError("duplicate")
            except ValueError as error:
                raise ValueError(f"{path} line {position} {error}") from error
            rows[name] = counts
    return rows


try:
    rows = load("report.txt")
    print("Loaded", len(rows))
except (ValueError, OSError) as error:
    raise SystemExit(str(error))
```

[Practise this example](lesson.md) · [Previous script](../041/script.md) · [Recording guide](../index.md) · [Next script](../043/script.md)
