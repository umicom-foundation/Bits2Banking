<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/058/lesson.md

PURPOSE:
  Teach the Python exercise “Check the saved total”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 058 · Check the saved total

[Video script](script.md) · [lesson58.py](lesson58.py) · [Illustration](trace.svg) · [Screen](screen.svg)

**How can I check the total independently?**

A saved total can be wrong even when it looks plausible. We’ll use the four rows directly in the program, calculate how many changed, then compare the whole summary line with the one we expect.

## 1. Recount from the detail rows

Write down added, unchanged, removed and advanced. Start at zero. Write the running total alongside each word. The four totals should be one, one, two and three.

![Adding one for each changed row gives running totals of 1, 1, 2 and 3.](trace.svg)

## 2. Rebuild the summary with an f-string

Open your [practice folder](../index.md) for Python 3.14 in your editor and terminal. Keep four spaces for each level of indentation. Save before running.

Create `lesson58.py` in your editor. Type the complete program or open [lesson58.py](lesson58.py).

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

**Find this line**

```python
expected = f"Changes {count}"
```

The braces inside the f-string insert the current value of `count`. The resulting string must match the footer exactly. A second space would also fail this check.

Here we use those same rows directly in the program so we can concentrate on the check. Start with the word Changes, add a space and attach the number we calculated. Compare the whole line with the one we were given.

**Where does the number inside the final text come from?**

The f before the opening quote lets us place the value of count inside the text. Each accepted change has increased that number by one. We compare the new line with the saved one exactly, so even a different number of spaces will make them disagree.

## 3. Run the saved file

Choose the command for your system.

**PowerShell on Windows**

```powershell
py -3.14 lesson58.py
```

**Ubuntu Bash**

```bash
python3 lesson58.py
```

![Python editor and PowerShell mock-up with the expected result for lesson58.py](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Summary matches
```

The two lines agree. We see Summary matches. This is a check on the saved total, assuming the individual statuses are valid. Two different reports could still have the same total, so the count alone can’t tell us whether they contain the same rows.

## 5. Try a change

**Would a changed label get past this check?**

Keep the saved total of three. Change the status for Read from unchanged to reduced and run again. Don’t edit the line that calculates the expected value.

Set the second item to `Row("Read", "reduced")`. Keep the footer at three. Save and run again.

**Check your answer.** Now all four rows describe changes. The program asks for Changes four because the saved summary is still three. Restore the original row. We need to check the status words themselves as well, which is what we’ll do next.

![The recount detects the outdated summary.](practice.svg)

**If you get stuck.** Check the f at the start of the string. Without it Python leaves the braces and the word count as ordinary text.

Calculating an answer independently gives us something useful to compare with the saved figure.

[Previous lesson](../057/lesson.md) · [Python lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/review-reports.md) · [Next lesson](../059/lesson.md)
