<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/042/lesson.md

PURPOSE:
  Teach the Python exercise “Refuse an incomplete report”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 042 · Refuse an incomplete report

[Video script](script.md) · [lesson42.py](lesson42.py) · [report.txt](report.txt) · [Illustration](trace.svg) · [Screen](screen.svg)

**Why should one bad line stop a comparison?**

When comparing two files, skipping a row can make a check appear to have disappeared. Load into a local collection. Return it only when all the lines have been read and accepted. Stop at the first problem and identify its location.

## 1. A complete report or a clear error

Save the input file in the folder you’ll run the program from. Use the links or copy the lines exactly. Save as plain UTF-8 without a byte order mark. Leave out line numbers. Use the sample names with their original capital letters.

[report.txt](report.txt)

```text
Read|4|4
Write|4|3
Save|4|2
```

Open report.txt. Point to each of the three different names. Write the line numbers beside the file on paper. Keep those numbers out of the actual text.

![A duplicate on line three prevents the program from accepting the report.](trace.svg)

## 2. Raise an error with the original cause

Open your [practice folder](../index.md) for Python 3.14. Keep four spaces for each level of indentation. Save before running.

Create `lesson42.py` in your editor. Type the complete program or open [lesson42.py](lesson42.py).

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

Follow the reader from the first line to the last. Each accepted row goes into a collection local to this call. The caller only receives it once we reach the end successfully. A repeated name stops the read, even if its counts look reasonable.

### Where does the file become a report?

1. Begin at `rows = load("report.txt")` near the bottom. The dictionary called `rows` inside the function is local to that call. The outer assignment happens only after the function returns.
2. Follow `enumerate(source, start=1)`. A read supplies a position and a string together. `removesuffix` removes the line ending while leaving spaces in the fields untouched.
3. Follow the indentation down to `return rows`. It lines up with `with`, outside the loop. If a row raises an exception the file is still closed, and the caller displays the reason.

**Why is the word from in the middle of the error line?**

The lower-level check tells us what failed. The reader knows which file and line caused it. Raising the new error from the original one links those two explanations. The small caller prints the short message. The local dictionary is returned only when reading finishes normally.

## 3. Run the saved file

List the files with `Get-ChildItem` in PowerShell or `ls` in Bash. Make sure you can see `lesson42.py`, `report.txt`. Choose the command for your system.

**Windows PowerShell**

```powershell
py -3.14 lesson42.py
```

**Ubuntu Bash**

```bash
python3 lesson42.py
```

![Python editor and PowerShell mock-up with the expected result for lesson42.py](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Loaded 3
```

The unedited file has three different names, so we see Loaded 3. We took the size after the read completed. A problem half way through must prevent that success message from appearing.

## 5. Try a change

**Can we prove that the reader catches a bad last line as well?**

On line three change Save to Read. Keep both numbers. Run the program once with that duplicate. Then restore Save, save the file and run again.

**In your editor** · Try `Read|4|2` as the third line of `report.txt`.

**Check your answer.** The error names report.txt, line 3 and duplicate. We saw Read on the first line. Even though two rows were ready, there is no Loaded 2 message. Restoring the name lets us load all three rows again.

![The reader stops on line 3 without returning a partial report.](practice.svg)

**If you get stuck.** Keep `return rows` outside the loop and inside the function. Returning after the first line would hide the duplicate.

A single input file is now either available for comparison or accompanied by a reason to stop.

[Previous lesson](../041/lesson.md) · [Python lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/compare-snapshots.md) · [Next lesson](../043/lesson.md)
