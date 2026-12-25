<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/022/lesson.md

PURPOSE:
Teach Unpacking fields only after the shape check with a complete Python example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 022 · Decide when subtraction is safe

[Recording script](script.md) · [Source file](lesson22.py) · [Screen](screen.svg) · [Illustration](trace.svg)

**If both counts are valid numbers, can the row still be wrong?**

Take Write with a plan of four and a completed count of five. Neither number has a spelling error. The problem only appears when we compare them.

## 1. Check the relationship between fields

Read the three inputs in order. Write has three completed, Read has five and Save has an empty final field. Which ones can reach the comparison? Work with these exact names and one-digit counts for this exercise.

![Each row needs a shape check and a number check](trace.svg)

**Unpacking fields only after the shape check**

Split the row and check that it has a name and three fields. Use continue to leave any badly shaped line behind. The three local names now describe exactly what each part means.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use the Python setup from this course. Keep four spaces for each level of indentation.

Create `lesson22.py` in your editor.

```python
def count_of(field):
    if 1 <= len(field) <= 3 and field.isascii() and field.isdigit():
        return int(field)
    return -1


for line in ["Write|4|3", "Read|4|5", "Save|4|"]:
    parts = line.split("|")
    if len(parts) != 3 or not parts[0]:
        print("Invalid row")
        continue
    name, raw_plan, raw_done = parts
    plan = count_of(raw_plan)
    done = count_of(raw_done)
    if plan < 0 or done < 0:
        print(f"{name}: invalid field")
    elif done > plan:
        print(f"{name}: over plan")
    else:
        print(f"{name}: {plan - done} left")
```

**How does the program distinguish a missing count from zero?**

The empty last field in `Save|4|` gives −1 from `count_of`. That sends the row to the invalid field message before subtraction. The string `"0"` would give a valid zero and leave four checks. The separate `elif` handles a valid number that exceeds the plan, as in `Read|4|5`.

## 3. Run the saved file

Choose the commands for your system. Save the file before each run.

**Windows PowerShell**

```powershell
py -3.14 lesson22.py
```

**Ubuntu Bash**

```bash
python3 lesson22.py
```

![Python editor and PowerShell mock-up for `lesson22.py`](screen.svg)

The screen shows a close-up. Use the complete program above when you type it.

## 4. Read the result

```text
Write: 1 left
Read: over plan
Save: invalid field
```

The first line leaves one. The second has a completed count above the plan. The missing value on the last line prevents the calculation altogether. We can now tell the reader what to correct.

## 5. Try one change

Complete the last line with a zero. Then change just the plan on the second line to five.

**In your editor** · The last two strings should now be `"Read|5|5"` and `"Save|4|0"`. Leave the extraction code alone.

**Check your answer.** The last line now has four left. The second leaves zero. Entering zero supplies a number. It is a different decision from filling in a missing value automatically.

**If you get stuck.** An empty field can leave the field count equal to three. Keep the validation in count_of even after checking the number of parts.

An absent value and a completed count of zero need different treatment.

**Further practice** · [Inspect a record before reading it](../../../../../lessons/02-programming/learning-python/04-inspect-a-record-before-reading-it.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../021/lesson.md) · [All Python demonstrations](../index.md) · [Next lesson](../023/lesson.md)
