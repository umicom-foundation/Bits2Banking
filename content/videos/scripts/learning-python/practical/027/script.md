<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/027/script.md

PURPOSE:
Present Unpack a test table and report a mismatch with the Python example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 027 · Make a failed check identify its input

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:10 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson27.py](lesson27.py). Rehearse the commands for the presenting computer.

**Windows PowerShell**

```powershell
py -3.14 lesson27.py
```

**Ubuntu Bash**

```bash
python3 lesson27.py
```

## 0:00–0:25 · Which test checks the boundary?

*Sammy puts the expected answers beside the function and points at equality. Use @image1 for the screen.*

**Adam.** Can the program tell me which input stopped working after I changed the comparison?

**Sammy.** We can turn the predictions from lesson 13 into a short set of repeatable checks. Keep the expected answers separate from the function. Otherwise the same mistake could produce both the answer and the prediction.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Circle the line for five. Keep all five expected answers visible for the first run.*

![Test the boundary and the values on either side](trace.svg)

**Sammy.** Keep the plan at five. Test zero, four and five completed, then try one below zero and one over the plan. Write the five answers down independently. Store each case as a tuple. The loop unpacks the first value into done and the second into expected. Call remaining once per case and keep the result in actual.

## 1:04–2:10 · Turn the boundary cases into checks

**Adam.** If I print an error, will the next program know a check failed?

**Sammy.** Printing alone can still leave a successful process status. Raising SystemExit with a message prints that diagnostic and ends this run with a failing status. The success line stays outside the loop.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```python
if plan < 0 or done < 0 or done > plan:
```

![Python editor and PowerShell mock-up for `lesson27.py`](screen.svg)

```python
def remaining(plan, done):
    if plan < 0 or done < 0 or done > plan:
        return -1
    return plan - done


cases = [(0, 5), (4, 1), (5, 0), (-1, -1), (6, -1)]
for done, expected in cases:
    actual = remaining(5, done)
    if actual != expected:
        raise SystemExit(f"Input {done} expected {expected} got {actual}")
print(len(cases), "checks passed")
```

*Run the saved example. Leave the output visible while Adam checks the prediction.*

```text
5 checks passed
```

**Sammy.** Each case pairs one input with a known answer. A mismatch should name the input and show both values. A clean run reaches the summary and reports five checked cases.

## 2:10–3:10 · Change one input

**Adam.** If I accidentally refuse a completed count of five, which case will catch that?

**Sammy.** On the line that compares done with plan, change greater than to greater than or equal. Keep the expected answers unchanged.

*Pause for a prediction. Save the edit and run the file again.*

**Sammy.** The case for five should fail. We expected zero left but received minus one. The program should also report failure to the shell. Read the failure status now. Put the original comparison back and repeat the check. The status should return to zero. Use `$LASTEXITCODE` in PowerShell or `echo $?` in Bash immediately after each run.

*Switch @image1 to the failed check. Point out the nonzero status before restoring the original comparison.*

![The original permits equality and returns status zero. The edited check wrongly rejects five and exits with status one.](practice.svg)

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../028/script.md)
