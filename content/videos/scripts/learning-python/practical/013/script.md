<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/013/script.md

PURPOSE:
Present A guard inside a function with the Python example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 013 · Check the counts before returning a number

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 2:42 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson13.py](lesson13.py). Rehearse the commands for the presenting computer.

**Windows PowerShell**

```powershell
py -3.14 lesson13.py
```

**Ubuntu Bash**

```bash
python3 lesson13.py
```

## 0:00–0:25 · When is zero a valid result?

*Sammy opens the source in the office editor. A second pane holds the three completed counts. Use @image1 for the screen.*

**Islam.** The plan says four checks, but the report shows minus one left. What happened?

**Sammy.** Let’s follow the two numbers before we print anything. If a plan contains four checks and the completed count is five, subtracting would give minus one. We need a way to say the counts disagree.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Underline the two fours. Hide the last column until the second comparison is clear.*

![One plan, three different outcomes](trace.svg)

**Sammy.** Write down the plan first. It must be zero or greater. A completed count is allowed anywhere from zero to that plan, including both ends. Read the three comparisons joined by or. A negative plan, a negative completed count or more work completed than planned makes the pair invalid. All inputs here are integers.

## 1:04–1:54 · Validate the two counts

**Islam.** Why is the second return closer to the left margin?

**Sammy.** It belongs to the function but sits outside the if block. It runs only if the previous return did not run. The loop at the left margin tries three independent calls.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```python
def remaining(plan, done):
```

![Python editor and PowerShell mock-up for `lesson13.py`](screen.svg)

```python
def remaining(plan, done):
    if plan < 0 or done < 0 or done > plan:
        return -1
    return plan - done


for done in (3, 4, 5):
    print(remaining(4, done))
```

*Run the saved example. Leave the output visible while Islam checks the prediction.*

```text
1
0
-1
```

**Sammy.** A zero answer means the work is complete. We can reserve minus one for an invalid pair because no valid remainder can be negative.

## 1:54–2:42 · Change one input

**Islam.** How do I know the zero in the middle really is a good answer?

**Sammy.** Try a plan of zero with zero completed. Then keep the plan at zero and change the completed count to one.

*Editor cue · Replace the loop with `print(remaining(0, 0))` and `print(remaining(0, 1))`, each on a new line.*

*Pause for a prediction. Show the edit and run the file again.*

**Sammy.** The first pair returns zero. The second returns minus one. A zero plan is valid here and allows only zero completed checks. A caller can display a warning for minus one without confusing it with a completed report.

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../014/script.md)
