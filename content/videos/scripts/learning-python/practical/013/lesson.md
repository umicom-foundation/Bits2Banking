<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/013/lesson.md

PURPOSE:
Teach A guard inside a function with a complete Python example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 013 · Check the counts before returning a number

[Recording script](script.md) · [Source file](lesson13.py) · [Screen](screen.svg) · [Illustration](trace.svg)

**The plan says four checks, but the report shows minus one left. What happened?**

Let’s follow the two numbers before we print anything. If a plan contains four checks and the completed count is five, subtracting would give minus one. We need a way to say the counts disagree.

## 1. Validate the two counts

Write down the plan first. It must be zero or greater. A completed count is allowed anywhere from zero to that plan, including both ends.

![One plan, three different outcomes](trace.svg)

**A guard inside a function**

Read the three comparisons joined by or. A negative plan, a negative completed count or more work completed than planned makes the pair invalid. All inputs here are integers.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use the Python setup from this course. Keep four spaces for each level of indentation.

Create `lesson13.py` in your editor.

```python
def remaining(plan, done):
    if plan < 0 or done < 0 or done > plan:
        return -1
    return plan - done


for done in (3, 4, 5):
    print(remaining(4, done))
```

**Why is the second `return` closer to the left margin?**

Both returns belong to `remaining`. Only `return -1` is inside the `if` block. Trace the call with `done` equal to 4. The condition is false, so we reach `return plan - done` and get zero. With 5 completed checks, the first return ends the call before the subtraction. The loop at the left margin calls the function three times.

## 3. Run the saved file

Choose the commands for your system. Save the file before each run.

**Windows PowerShell**

```powershell
py -3.14 lesson13.py
```

**Ubuntu Bash**

```bash
python3 lesson13.py
```

![Python editor and PowerShell mock-up for `lesson13.py`](screen.svg)

The highlighted line is the one to follow first.

## 4. Read the result

```text
1
0
-1
```

A zero answer means the work is complete. We can reserve minus one for an invalid pair because no valid remainder can be negative.

## 5. Try one change

Try a plan of zero with zero completed. Then keep the plan at zero and change the completed count to one.

**In your editor** · Replace the loop with `print(remaining(0, 0))` and `print(remaining(0, 1))`, each on a new line.

**Check your answer.** The first pair returns zero. The second returns minus one. A zero plan is valid here and allows only zero completed checks.

**If you get stuck.** If the result is None for a valid pair, check that the subtraction is still inside the function and outside the if block.

A caller can display a warning for minus one without confusing it with a completed report.

**Further practice** · [Validate records before saving](../../../../../lessons/02-programming/learning-python/03-validate-records-before-saving.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../012/lesson.md) · [All Python demonstrations](../index.md) · [Next lesson](../014/lesson.md)
