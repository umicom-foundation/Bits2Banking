<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/058/script.md

PURPOSE:
  Demonstrate the Python exercise “Check the saved total”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 058 · Check the saved total

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:48 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson58.py](lesson58.py). Start with the unedited example. Cover the result until the first run.

**PowerShell on Windows**

```powershell
py -3.14 lesson58.py
```

**Ubuntu Bash**

```bash
python3 lesson58.py
```

## 0:00–0:29 · Recount from the detail rows

*At the office workstation, Adam points to @image1. Cover the final count. Point to each status and reveal the running total one row at a time.*

**Adam.** I can read Changes three at the bottom of the file. How do I know that figure is still correct?

**Sammy.** Let’s work it out without looking at the answer. Cover the last line and go through the four statuses. Count each change once. Only after we’ve finished will we look at the figure that came with the report.

## 0:29–1:16 · Follow the values

*Show the illustration full screen. Write down added, unchanged, removed and advanced. Start at zero. Write the running total alongside each word. The four totals should be one, one, two and three.*

![Adding one for each changed row gives running totals of 1, 1, 2 and 3.](trace.svg)

**Sammy.** Here we use those same rows directly in the program so we can concentrate on the check. Start with the word Changes, add a space and attach the number we calculated. Compare the whole line with the one we were given.

**Adam.** What if the file says zero three instead of three?

**Sammy.** It still looks like the number three to us. We’re comparing the complete line, though. That extra zero means it won’t match the line we built.

## 1:16–2:40 · Rebuild the summary with an f-string

**Adam.** Where does the number inside the final text come from?

**Sammy.** The f before the opening quote lets us place the value of count inside the text. Each accepted change has increased that number by one. We compare the new line with the saved one exactly, so even a different number of spaces will make them disagree.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```python
expected = f"Changes {count}"
```

![Python editor and PowerShell mock-up with the expected result for lesson58.py](screen.svg)

```text
Summary matches
```

**Sammy.** The two lines agree. We see Summary matches. This is a check on the saved total, assuming the individual statuses are valid. Two different reports could still have the same total, so the count alone can’t tell us whether they contain the same rows.

## 2:40–3:48 · Try the change

**Adam.** Would a changed label get past this check?

**Sammy.** Keep the saved total of three. Change the status for Read from unchanged to reduced and run again. Don’t edit the line that calculates the expected value.

*Give the viewer time to predict the result. Hold the practice screen on the matching run.*

Set the second item to `Row("Read", "reduced")`. Keep the footer at three. Save and run again.

![The recount detects the outdated summary.](practice.svg)

**Sammy.** Now all four rows describe changes. The program asks for Changes four because the saved summary is still three. Restore the original row. We need to check the status words themselves as well, which is what we’ll do next. Calculating an answer independently gives us something useful to compare with the saved figure.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

**lesson58.py** · Complete example

```python
from dataclasses import dataclass


@dataclass(frozen=True)
class Row:
    name: str
    status: str


rows = [
    Row("Check", "added"), Row("Read", "unchanged"),
    Row("Save", "removed"), Row("Write", "advanced"),
]
footer = "Changes 3"
count = 0
for row in rows:
    if row.status != "unchanged":
        count += 1
expected = f"Changes {count}"
if footer != expected:
    raise SystemExit(f"Expected {expected}")
print("Summary matches")
```

[Practise this example](lesson.md) · [Previous script](../057/script.md) · [Recording guide](../index.md) · [Next script](../059/script.md)
