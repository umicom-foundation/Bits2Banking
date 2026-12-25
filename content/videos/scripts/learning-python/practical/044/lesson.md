<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/044/lesson.md

PURPOSE:
  Teach the Python exercise “Compare two complete reports”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 044 · Compare two complete reports

[Video script](script.md) · [changes.py](../043/changes.py) · [lesson44.py](lesson44.py) · [before.txt](before.txt) · [after.txt](after.txt) · [Illustration](trace.svg) · [Screen](screen.svg)

**Can two files have the same number of rows and still describe different results?**

Bring together the [union of names](../037/lesson.md), the [checked reader](../042/lesson.md) and the [shared rule](../043/lesson.md). A name on only one side means added or removed. For the others, compare the two pairs of counts. Count every result except unchanged.

## 1. From two files to one comparison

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

Open before.txt on the left and after.txt on the right. List each different name once. Put a tick beside a name in each file that contains it. Only compare counts when you have two ticks.

![Two reports of three rows contain four different names and three changes.](trace.svg)

## 2. Compare two dictionaries from files

Open your [practice folder](../index.md) for Python 3.14. Keep four spaces for each level of indentation. Save before running.

Keep [changes.py](../043/changes.py) from lesson 43 in this folder. If you skipped that lesson, save the shared file shown here before you continue. You only need one copy.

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

Load both files first. Follow Check through the added branch and Save through the removed branch. For Read and Write, use the comparison we saved in the previous lesson. Count every label except unchanged.

### Read the program in four passes

1. In `lesson44.py` begin at the two calls to `load`, below the function definitions. An exception stops the program before it reaches the loop. The reader identifies a rejected row with its filename and position.
2. Work out `before.keys() | after.keys()` on paper. It contains four names. `sorted` puts them in a predictable order before the loop starts.
3. Trace Write through the two membership checks. Both are false because each asks whether the name is missing. We can now look up both pairs safely and call `classify`.
4. Trace Read to the comparison with `"unchanged"`. The counter stays the same. The print line is one indentation level further left, so it runs for every name.

**Do we need to copy every value into a third dictionary first?**

The keys method gives us a view of the names. These two views support a set union. We sort the combined names and keep the actual counts in the two original dictionaries. Only the final branch needs to look up both values and pass them to the shared function.

## 3. Run the saved file

List the files with `Get-ChildItem` in PowerShell or `ls` in Bash. Make sure you can see `changes.py`, `lesson44.py`, `before.txt`, `after.txt`. Choose the command for your system.

**Windows PowerShell**

```powershell
py -3.14 lesson44.py
```

**Ubuntu Bash**

```bash
python3 lesson44.py
```

![Python editor and PowerShell mock-up with the expected result for lesson44.py](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Check added
Read unchanged
Save removed
Write advanced
Changes 3
```

Read stayed at four. Write advanced from three to four. Check was added and Save was removed. Four names appear on the screen, with three changes. Read appears because we want to show that we examined it as well.

## 5. Try a change

**Suppose Save was missing from the second file by mistake. How can we check what that changes?**

Add Save|4|2 as the fourth line of after.txt. Keep the first file exactly as it was. Run again and compare the line for Save with the summary.

**In your editor** · Append `Save|4|2` to `after.txt` and run `lesson44.py` again.

**Check your answer.** Save now has the same figures in both versions. It moves from removed to unchanged and the count falls to two. The remaining changes are the addition of Check and the extra completed check for Write. Moving the rows alone won’t affect those answers.

![Save now appears in both files with the same counts.](practice.svg)

**If you get stuck.** Start the caller in the folder with both text files. Python finding the module beside the script does not guarantee that a relative input path points there.

**One last check.** Restore both original files. In the second file change the last line to `Write|4|4`. You should see `after.txt line 3 duplicate` alone. If the program prints any change labels, find the first output statement and move it below both successful reads. Restore the input afterwards.

![The second report repeats Write on line 3. The program shows the error without publishing any result.](rejected.svg)

**Extra practice.** Move Write to the bottom of the newer file. Can you explain why the result stays the same?

[Previous lesson](../043/lesson.md) · [Python lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/compare-snapshots.md) · [Continue with Python](../../../../../start/language-introductions/python.md) · [Next lesson](../045/lesson.md)
