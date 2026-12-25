<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/022/script.md

PURPOSE:
Present Unpacking fields only after the shape check with the Python example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 022 · Decide when subtraction is safe

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:10 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson22.py](lesson22.py). Rehearse the commands for the presenting computer.

**Windows PowerShell**

```powershell
py -3.14 lesson22.py
```

**Ubuntu Bash**

```bash
python3 lesson22.py
```

## 0:00–0:25 · Which test finds a missing value?

*Set the three input lines next to the editor. Cover the calculated counts. Use @image1 for the screen.*

**Islam.** If both counts are valid numbers, can the row still be wrong?

**Sammy.** Take Write with a plan of four and a completed count of five. Neither number has a spelling error. The problem only appears when we compare them.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Cover the completed field on the last row. Point to the check that stops subtraction there.*

![Each row needs a shape check and a number check](trace.svg)

**Sammy.** Read the three inputs in order. Write has three completed, Read has five and Save has an empty final field. Which ones can reach the comparison? Work with these exact names and one-digit counts for this exercise. Split the row and check that it has a name and three fields. Use continue to leave any badly shaped line behind. The three local names now describe exactly what each part means.

## 1:04–2:10 · Check the relationship between fields

**Islam.** What stops a missing count being mistaken for a negative remainder?

**Sammy.** Check the two conversion results before comparing completed work with the plan. The if, elif and else branches give one message for each row, with the row name still attached.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```python
plan = count_of(raw_plan)
```

![Python editor and PowerShell mock-up for `lesson22.py`](screen.svg)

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

*Run the saved example. Leave the output visible while Islam checks the prediction.*

```text
Write: 1 left
Read: over plan
Save: invalid field
```

**Sammy.** The first line leaves one. The second has a completed count above the plan. The missing value on the last line prevents the calculation altogether. We can now tell the reader what to correct.

## 2:10–3:10 · Change one input

**Islam.** What happens if I type zero where the field is missing?

**Sammy.** Complete the last line with a zero. Then change just the plan on the second line to five.

*Editor cue · The last two strings should now be `"Read|5|5"` and `"Save|4|0"`. Leave the extraction code alone.*

*Pause for a prediction. Save the edit and run the file again.*

**Sammy.** The last line now has four left. The second leaves zero. Entering zero supplies a number. It is a different decision from filling in a missing value automatically. An absent value and a completed count of zero need different treatment.

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../023/script.md)
