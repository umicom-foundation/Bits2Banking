<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/028/lesson.md

PURPOSE:
Teach Returning a result and an explanation together with a complete Python example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 028 · Build a report checker with a reusable function

[Recording script](script.md) · [Source file](lesson28.py) · [Screen](screen.svg) · [Illustration](trace.svg)

**Can we show the good rows and still tell the editor exactly what to fix?**

Let’s combine the work in this part of the course. Open the report, read each line, check the fields and only then remember its name. We’ll display every accepted row and keep a count of the problems.

**Before you type** · Follow [field splitting](../020/lesson.md), [count conversion](../021/lesson.md) and [duplicate names](../017/lesson.md) first. Copy just the six rows. Leave the line numbers out of the file. The program counts each line as it reads it.

## 1. Review a complete report

Read the six lines on paper. The first Read is valid. The next valid Read repeats its name. One Save is over plan. The corrected Save should still have a chance to pass.

![Only a valid row can claim a name](trace.svg)

**Returning a result and an explanation together**

Review returns two values as a tuple. The first gives the row name when the row is accepted, or None on failure. The second contains the remaining count or a short reason for refusing the row.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use the Python setup from this course. Keep four spaces for each level of indentation.

Save [progress.txt](progress.txt) in the same folder as the source, or use a plain text editor to type the lines below. Save as UTF-8 without a byte order mark. Keep the last extension as `.txt`.

```text
Read|4|4
Write|4|3
Read|4|1
Save|4|5
Save|4|2
Check|4|x
```

Use this small practice file as written for the first run.

Create `lesson28.py` in your editor.

```python
def count_of(field):
    if 1 <= len(field) <= 3 and field.isascii() and field.isdigit():
        return int(field)
    return -1


def review(line, seen):
    fields = line.split("|")
    if len(fields) != 3 or not fields[0]:
        return None, "invalid"
    name, raw_plan, raw_done = fields
    plan = count_of(raw_plan)
    done = count_of(raw_done)
    if plan < 0 or done < 0:
        return None, "invalid"
    if done > plan:
        return None, "over plan"
    if name in seen:
        return None, "duplicate"
    seen.add(name)
    return name, plan - done


seen = set()
accepted = 0
issues = 0
try:
    with open("progress.txt", encoding="utf-8") as source:
        for number, raw in enumerate(source, start=1):
            name, result = review(raw.removesuffix("\n"), seen)
            if name is None:
                print(number, result)
                issues += 1
            else:
                print(f"{name}: {result}")
                accepted += 1
except (OSError, UnicodeError) as error:
    raise SystemExit(f"Read failed: {error}")

print(f"Accepted {accepted}, issues {issues}")
```

**The first row leaves zero. Could we accidentally treat it as a failure?**

For the first row, `review` returns `("Read", 0)`. For line 4 it returns `(None, "over plan")`. Checking `name is None` distinguishes those outcomes without treating zero as a mistake. The rejected row never adds `Save` to the set. The next call can still accept that name.

## 3. Run the saved file

Choose the commands for your system. Save the file before each run.

**Windows PowerShell**

```powershell
py -3.14 lesson28.py
```

**Ubuntu Bash**

```bash
python3 lesson28.py
```

![Python editor and PowerShell mock-up for `lesson28.py`](screen.svg)

The screen shows a close-up. Use the complete program above when you type it.

## 4. Read the result

```text
Read: 0
Write: 1
3 duplicate
4 over plan
Save: 2
6 invalid
Accepted 3, issues 3
```

Three rows are accepted. The second Read is a duplicate, the first Save exceeds its plan and the final count contains a letter. The first rejected Save never claimed the name, so the corrected row can be used.

**Trace three rows.** After line three the accepted names are Read and Write. Line four leaves that set unchanged. Line five adds Save. At the end, three accepted rows plus three issues account for all six input lines.

This small exercise expects a local text file with one nonempty name and two counts per line. Each count has one to three ASCII digits. The program treats a completed review with row warnings as a normal run. Failure to read the file ends the run with an error.

## 5. Try one change

Change the first Save from five completed to four. Keep the later Save in place and run again. Then repair the final count by replacing x with 2.

**In your editor** · In `progress.txt`, change line four to `Save|4|4`. After checking that run, change the bottom line to `Check|4|2`. Keep the six line positions unchanged.

**Check your answer.** The warning for line four disappears. The second Save is now a duplicate on line five. Repairing the last count brings the totals to four accepted and two issues. Compare line numbers as well as totals. A different mistake can give the same total.

![After editing lines four and six, the duplicate names are on lines three and five. Four rows are accepted and two refused.](practice.svg)

**If you get stuck.** If the first row gives an error, check whether you tested the truth of the remaining count. Use the explicit None check on the name.

Write the acceptance rule down before changing the order of those checks.

**Further practice** · [Use a set to find repeated identities](../../../../../lessons/02-programming/learning-python/06-use-a-set-to-find-repeated-identities.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../027/lesson.md) · [All Python demonstrations](../index.md) · [Continue with the Python course](../../../../../start/language-introductions/python.md) · [Next lesson](../029/lesson.md)
