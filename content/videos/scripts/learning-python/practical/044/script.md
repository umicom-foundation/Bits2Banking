<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/044/script.md

PURPOSE:
  Demonstrate the Python exercise “Compare two complete reports”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 044 · Compare two complete reports

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:48 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [changes.py](../043/changes.py) · [lesson44.py](lesson44.py) · [before.txt](before.txt) · [after.txt](after.txt). Use the original reports and keep the lesson 43 helper beside the caller.

**Windows PowerShell**

```powershell
py -3.14 lesson44.py
```

**Ubuntu Bash**

```bash
python3 lesson44.py
```

## 0:00–0:29 · From two files to one comparison

*At the office workstation, Islam points to @image1. Keep both filenames in view. Draw a tick beside each match and reveal the total only after identifying all four names.*

**Islam.** Three rows in the first file and three in the second. Shouldn’t that mean nothing has changed?

**Sammy.** Let’s check the names before we count changes. Write moved up the page. Check appeared for the first time. Save disappeared. Both files still have three lines. That’s why looking at the size alone can be misleading.

## 0:29–1:16 · Follow the values

*Show the illustration full screen. Open before.txt on the left and after.txt on the right. List each different name once. Put a tick beside a name in each file that contains it. Only compare counts when you have two ticks.*

![Two reports of three rows contain four different names and three changes.](trace.svg)

**Sammy.** Load both files first. Follow Check through the added branch and Save through the removed branch. For Read and Write, use the comparison we saved in the previous lesson. Count every label except unchanged.

## 1:16–2:40 · Compare two dictionaries from files

**Islam.** Do we need to copy every value into a third dictionary first?

**Sammy.** The keys method gives us a view of the names. These two views support a set union. We sort the combined names and keep the actual counts in the two original dictionaries. Only the final branch needs to look up both values and pass them to the shared function.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```python
status = classify(before[name], after[name])
```

![Python editor and PowerShell mock-up with the expected result for lesson44.py](screen.svg)

```text
Check added
Read unchanged
Save removed
Write advanced
Changes 3
```

**Sammy.** Read stayed at four. Write advanced from three to four. Check was added and Save was removed. Four names appear on the screen, with three changes. Read appears because we want to show that we examined it as well.

## 2:40–3:48 · Try the change

**Islam.** Suppose Save was missing from the second file by mistake. How can we check what that changes?

**Sammy.** Add Save|4|2 as the fourth line of after.txt. Keep the first file exactly as it was. Run again and compare the line for Save with the summary.

*Wait for an answer. Append `Save|4|2` to `after.txt` and run `lesson44.py` again.*

![Save now appears in both files with the same counts.](practice.svg)

**Sammy.** Save now has the same figures in both versions. It moves from removed to unchanged and the count falls to two. The remaining changes are the addition of Check and the extra completed check for Write. Moving the rows alone won’t affect those answers. Restore the original files. Move Write to the bottom of the newer file. Can you explain why the result stays the same?

## Alternative ending for the same time slot

*Use this take instead of the change to Save. Allow time to correct the line and show the original result again.*

*Start with the two original files. Replace the final line of after.txt with `Write|4|4` and switch @image1 to the error. Leave the result area visible so the viewer can check that no summary appeared.*

**Islam.** Could a mistake on the very last line change what we say about the first two?

**Sammy.** Let’s try it. We already have Write on line one. Put Write in place of Read on line three. Both lines make sense on their own, but the report now gives us two entries for Write. Look at the message. We know which file and which line need our attention. We can fix that before we say anything about missing names.

![The second report repeats Write on line 3. The program shows the error without publishing any result.](rejected.svg)

## Source for the recording

Use these files for the close-ups. Keep both inputs open.

Save both input files in the folder you’ll run the program from. Use the links or copy the lines exactly. Save as plain UTF-8 without a byte order mark. Leave out line numbers. Use the sample names with their original capital letters.

[before.txt](before.txt)

```text
Read|4|4
Write|4|3
Save|4|2
```

[after.txt](after.txt)

```text
Write|4|4
Check|4|2
Read|4|4
```

**changes.py** · Reused from lesson 43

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

**lesson44.py** · Program to run

```python
from changes import Counts, classify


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
    before = load("before.txt")
    after = load("after.txt")
except (ValueError, OSError) as error:
    raise SystemExit(str(error))

changes = 0
for name in sorted(before.keys() | after.keys()):
    if name not in before:
        status = "added"
    elif name not in after:
        status = "removed"
    else:
        status = classify(before[name], after[name])
    if status != "unchanged":
        changes += 1
    print(name, status)
print("Changes", changes)
```

[Practise this example](lesson.md) · [Previous script](../043/script.md) · [Recording guide](../index.md) · [Next script](../045/script.md)
