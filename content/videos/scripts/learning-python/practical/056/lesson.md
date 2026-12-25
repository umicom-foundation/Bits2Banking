<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/056/lesson.md

PURPOSE:
  Teach the Python exercise “Test the exact output text”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 056 · Test the exact output text

[Video script](script.md) · [lesson56.py](lesson56.py) · [Illustration](trace.svg) · [Screen](screen.svg)

**Would my test notice one missing space?**

A test gives the formatter an input, compares the returned text with the expected text and tells you when they differ. We’ll use three short lists so you can check the punctuation by eye.

## 1. Write down what should happen

Write down the three expected lines before running anything. Check the empty case first, then one name, then two. Underline the single space that should follow the comma in the last line.

![Case 3 compares Check comma space Save with a result missing that space.](trace.svg)

## 2. Compare the returned line with a fixed answer

Open your [practice folder](../index.md) for Python 3.14 in your editor and terminal. Keep four spaces for each level of indentation. Save before running.

Create `lesson56.py` in your editor. Type the complete program or open [lesson56.py](lesson56.py).

```python
def format_names(names):
    if not names:
        return "Changed: none"
    return "Changed: " + ", ".join(names)


cases = [
    ([], "Changed: none"),
    (["Save"], "Changed: Save"),
    (["Check", "Save"], "Changed: Check, Save"),
]
for number, (names, expected) in enumerate(cases, start=1):
    actual = format_names(names)
    if actual != expected:
        raise SystemExit(f"Case {number} failed\n[{actual}]")
print(len(cases), "formats passed")
```

**Find this line**

```python
if actual != expected:
```

Trace the last pair in `cases`. The formatter returns the text in `actual`. The loop compares it with `expected` before moving on. On a mismatch, `SystemExit` stops the run with a message.

For each case we send the list to the formatter and keep the text it returns. Compare that text with the expected answer, character by character. The first difference is enough to fail the case. Now we can see exactly which input reveals a problem.

**How do we know which line in the table caused the problem?**

Enumerate gives us the case number as well as a pair. We unpack the pair into the list of names and the answer we expect. On failure the message uses a newline to put the actual text on a separate line. The square brackets show exactly where that text starts and ends.

## 3. Run the saved file

Choose the command for your system.

**PowerShell on Windows**

```powershell
py -3.14 lesson56.py
```

**Ubuntu Bash**

```bash
python3 lesson56.py
```

![Python editor and PowerShell mock-up with the expected result for lesson56.py](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
3 formats passed
```

The unedited version reports three formats passed. We’ve checked the heading, the empty message and one gap between names. Passing this small set doesn’t answer what would happen with every possible name.

## 5. Try a change

**Which test can catch a comma with no space after it?**

Remove only the space after the comma in the formatter. Keep the three expected strings untouched. Run the program, then put the space back and run again.

Use `",".join(names)` in the return line. Restore the original separator after checking the third case.

**Check your answer.** The first two lists have no gap between names. Case three is the first one that needs a separator. Look inside the brackets. Check and Save are now too close together. Restoring that space brings us back to three successful cases.

![The space after the comma is missing.](practice.svg)

**If you get stuck.** Keep `start=1` so the first case on paper has the same number as the first case in the diagnostic.

After restoring the space, save the file. Run the original three cases again. Check that you get the first result back.

A useful failure message lets us see the value that actually came back.

[Previous lesson](../055/lesson.md) · [Python lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/review-reports.md) · [Next lesson](../057/lesson.md)
