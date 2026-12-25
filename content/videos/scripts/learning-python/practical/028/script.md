<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/028/script.md

PURPOSE:
Present Returning a result and an explanation together with the Python example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 028 · Build a report checker with a reusable function

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:48 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Open [progress.txt](progress.txt) beside the source. Open [the lesson](lesson.md) and [lesson28.py](lesson28.py). Rehearse the commands for the presenting computer.

**Windows PowerShell**

```powershell
py -3.14 lesson28.py
```

**Ubuntu Bash**

```bash
python3 lesson28.py
```

## 0:00–0:25 · What happens to the second Save?

*Open progress.txt on the office display. Keep both Save entries in view. Use @image1 for the screen.*

**Islam.** Can we show the good rows and still tell the editor exactly what to fix?

**Sammy.** Let’s combine the work in this part of the course. Open the report, read each line, check the fields and only then remember its name. We’ll display every accepted row and keep a count of the problems.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Point to the first Save in the file. Trace its rejection before deciding whether the next Save is new.*

![Only a valid row can claim a name](trace.svg)

**Sammy.** Read the six lines on paper. The first Read is valid. The next valid Read repeats its name. One Save is over plan. The corrected Save should still have a chance to pass. Review returns two values as a tuple. The first gives the row name when the row is accepted, or None on failure. The second contains the remaining count or a short reason for refusing the row.

## 1:04–2:10 · Review a complete report

**Islam.** The first row leaves zero. Would Python treat that as a failure?

**Sammy.** We test whether the name is None. The number zero can then remain a valid result. Store accepted names in a single set and pass it into review on every call.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```python
seen.add(name)
```

![Python editor and PowerShell mock-up for `lesson28.py`](screen.svg)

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

*Run the saved example. Leave the output visible while Islam checks the prediction.*

```text
Read: 0
Write: 1
3 duplicate
4 over plan
Save: 2
6 invalid
Accepted 3, issues 3
```

**Sammy.** Three rows are accepted. The second Read is a duplicate, the first Save exceeds its plan and the final count contains a letter. The first rejected Save never claimed the name, so the corrected row can be used.

## 2:10–3:48 · Change one input

**Islam.** Would the answer change if I stored every name before I checked the numbers?

**Sammy.** Yes. If we recorded the name too early, the first Save would block the correction on line five. Let’s see when a duplicate really should appear. Change the first Save from five completed to four. Keep the later Save in place and run again. Then repair the final count by replacing x with 2.

*Editor cue · In `progress.txt`, change line four to `Save|4|4`. After checking that run, change the bottom line to `Check|4|2`. Keep the six line positions unchanged.*

*Pause for a prediction. Save the change in the practice text file and rerun the same program.*

**Sammy.** The warning for line four disappears. The second Save is now a duplicate on line five. Repairing the last count brings the totals to four accepted and two issues. Compare line numbers as well as totals. A different mistake can give the same total. Write the acceptance rule down before changing the order of those checks.

*Switch @image1 to the repaired file. Compare the line numbers of the two remaining issues.*

![After editing lines four and six, the duplicate names are on lines three and five. Four rows are accepted and two refused.](practice.svg)

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../029/script.md)
