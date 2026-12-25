<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/031/lesson.md

PURPOSE:
  Teach the Python exercise “Reject an impossible count”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 031 · Reject an impossible count

[Video script](script.md) · [lesson31.py](lesson31.py) · [Illustration](trace.svg) · [Screen](screen.svg)

**Should a negative remainder be displayed as zero?**

An exception is a way for code to signal a problem and interrupt an operation. Here we handle it inside the loop. Each attempt gets its own chance to succeed. We’ll use only whole numbers in this exercise.

## 1. A rule for creating counts

Draw a line from zero to four. Mark both ends as allowed. Put five just beyond the right end. The plan itself must also be at least zero.

![The plan sets the highest allowed count.](trace.svg)

## 2. Validate fields in post-init

Open your [practice folder](../index.md) for Python 3.14. Keep four spaces for each level of indentation. Save before running.

The `try` block contains the operation that may fail. If `raise ValueError` runs, Python skips the rest of that attempt and looks for the matching `except ValueError` block.

Create `lesson31.py` in your editor. Type the complete program or open [lesson31.py](lesson31.py).

```python
from dataclasses import dataclass


@dataclass(frozen=True)
class Counts:
    plan: int
    done: int

    def __post_init__(self):
        if self.plan < 0 or self.done < 0 or self.done > self.plan:
            raise ValueError("Invalid counts")


for value in (4, 5):
    try:
        row = Counts(4, value)
        print("Accepted", row.done)
    except ValueError as error:
        print(error)
```

The first attempt uses four and four. Follow the three comparisons. Neither number is negative and the completed count fits. Try four and five next. Watch where control goes as soon as the last comparison becomes true.

**Who calls the method with two underscores on either side of its name?**

The initialiser generated for this data class calls it after filling the fields. That gives us a place to compare the two counts. If the values disagree, we raise ValueError. The frozen setting also prevents ordinary assignments to those fields later. We’re checking integer values in this example.

## 3. Run the saved file

Choose the command for your system.

**Windows PowerShell**

```powershell
py -3.14 lesson31.py
```

**Ubuntu Bash**

```bash
python3 lesson31.py
```

![Python editor and PowerShell mock-up with the expected result for lesson31.py](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Accepted 4
Invalid counts
```

We can display the first count because construction finished. The second attempt goes directly to the error handler. That’s why the report says Invalid counts without first telling us that it accepted five.

## 5. Try a change

**If the very first value is wrong, will we still get to the second one?**

Replace the two trial values 4 and 5 with −1 and 0. Use the ordinary minus key in your editor. Keep the plan at 4.

**In your editor** · Change the loop header to `for value in (-1, 0):`.

**Check your answer.** The first attempt reports Invalid counts. The next one reports Accepted 0. We handled the problem inside the loop, so the next attempt can still run. Zero completed checks is a valid starting point.

![The loop can try the next pair after an error.](practice.svg)

**If you get stuck.** Use two underscores on each side of `__post_init__`. A spelling error could leave a perfectly ordinary method that nobody calls.

Keep the error handler close to the operation you know how to recover from.

[Previous lesson](../030/lesson.md) · [Python lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/compare-snapshots.md) · [Next lesson](../032/lesson.md)
