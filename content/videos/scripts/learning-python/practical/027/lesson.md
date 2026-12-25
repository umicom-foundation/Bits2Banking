<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/027/lesson.md

PURPOSE:
Teach Unpack a test table and report a mismatch with a complete Python example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 027 · Make a failed check identify its input

[Recording script](script.md) · [Source file](lesson27.py) · [Screen](screen.svg) · [Illustration](trace.svg)

**Can the program tell me which input stopped working after I changed the comparison?**

We can turn the predictions from lesson 13 into a short set of repeatable checks. Keep the expected answers separate from the function. Otherwise the same mistake could produce both the answer and the prediction.

## 1. Turn the boundary cases into checks

Keep the plan at five. Test zero, four and five completed, then try one below zero and one over the plan. Write the five answers down independently.

![Test the boundary and the values on either side](trace.svg)

**Unpack a test table and report a mismatch**

Store each case as a tuple. The loop unpacks the first value into done and the second into expected. Call remaining once per case and keep the result in actual.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use the Python setup from this course. Keep four spaces for each level of indentation.

Create `lesson27.py` in your editor.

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

**If we print an error, will the caller know a check failed?**

Printing alone can leave the program with a successful exit status. A mismatch raises `SystemExit` with an explanation, so the caller also receives a failure status. Follow the pair `(5, 0)`. Exactly five completed checks must leave zero. The summary belongs after the loop so that all five cases must pass before it appears.

## 3. Run the saved file

Choose the commands for your system. Save the file before each run.

**Windows PowerShell**

```powershell
py -3.14 lesson27.py
```

**Ubuntu Bash**

```bash
python3 lesson27.py
```

![Python editor and PowerShell mock-up for `lesson27.py`](screen.svg)

The highlighted line is the one to follow first.

## 4. Read the result

```text
5 checks passed
```

Each case pairs one input with a known answer. A mismatch should name the input and show both values. A clean run reaches the summary and reports five checked cases.

## 5. Try one change

Which result would change if the upper test rejected equality as well?

Find `done > plan` in the function. Temporarily change it to `done >= plan`. Keep the reference answers unchanged. Expect `Input 5 expected 0 got -1` on the error stream, then restore the original comparison and rerun.

**Check your answer.** The case for five should fail. We expected zero left but received minus one. The program should also report failure to the shell. Read the failure status now. Put the original comparison back and repeat the check. The status should return to zero.

![The original permits equality and returns status zero. The edited check wrongly rejects five and exits with status one.](practice.svg)

**If you get stuck.** If you see success printed after each case, move the final print back to the left margin. It should run only after the entire loop.

Use `$LASTEXITCODE` in PowerShell or `echo $?` in Bash immediately after each run.

**Further practice** · [Validate records before saving](../../../../../lessons/02-programming/learning-python/03-validate-records-before-saving.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../026/lesson.md) · [All Python demonstrations](../index.md) · [Next lesson](../028/lesson.md)
