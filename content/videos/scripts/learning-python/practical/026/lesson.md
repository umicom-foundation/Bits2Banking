<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/026/lesson.md

PURPOSE:
Teach Reading a small UTF-8 file with pathlib with a complete Python example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 026 · Compare lines from a Path

[Recording script](script.md) · [Source file](lesson26.py) · [Screen](screen.svg) · [Illustration](trace.svg)

**The program said it saved four results. How do we check their order as well as the count?**

Reopen the snapshot from the last exercise. Compare each saved label with the label we intended to write at that position. Equal numbers of lines alone would miss two results that changed places.

## 1. Read the saved copy back

Use the snapshot from [lesson 25](../025/lesson.md). Put the expected four words beside the saved file. Work across the first row and then down the page. Include both appearances of PASS.

![Read the saved labels in their original order](trace.svg)

**Reading a small UTF-8 file with pathlib**

A `Path` object identifies the saved file. Its `read_text` method reads the file as text and closes it. Calling `splitlines()` gives us the individual lines without their endings.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use the Python setup from this course. Keep four spaces for each level of indentation.

First complete [lesson 25](../025/lesson.md) in this language. Keep the resulting `snapshot.txt` beside this program. The four lines should read PASS, FAIL, SKIP and PASS in that order.

Create `lesson26.py` in your editor.

```python
from pathlib import Path

expected = ["PASS", "FAIL", "SKIP", "PASS"]
try:
    text = Path("snapshot.txt").read_text(encoding="utf-8")
except (OSError, UnicodeError) as error:
    raise SystemExit(f"Read failed: {error}")

actual = text.splitlines()
print("Match" if actual == expected else "Different")
```

**Should the final newline give us a fifth entry?**

`"PASS\n".splitlines()` gives one item. A second newline would add a genuine empty line. Compare the whole list of four strings with `expected`. If the two middle labels trade places the length is still four, but equality fails as soon as the first pair of different labels is reached.

## 3. Run the saved file

Choose the commands for your system. Save the file before each run.

**Windows PowerShell**

```powershell
py -3.14 lesson26.py
```

**Ubuntu Bash**

```bash
python3 lesson26.py
```

![Python editor and PowerShell mock-up for `lesson26.py`](screen.svg)

The highlighted line is the one to follow first.

## 4. Read the result

```text
Match
```

The comparison uses complete sequences. A missing line, an extra line or a changed label breaks equality. We compare the lines as text after removing line endings.

## 5. Try one change

Swap FAIL and SKIP in your practice snapshot. Save it and run the reader. Put them back and run once more.

**In your editor** · Use the plain text editor to swap the middle two lines of `snapshot.txt`. Keep the first and last PASS. Run only the reader.

**Check your answer.** The changed order produces Different. The restored order gives Match. The line readers can treat different line endings alike, so this exercise checks the sequence of labels.

![The second file has the same four lines in a different order. The reader prints Different.](practice.svg)

**If you get stuck.** Use splitlines here. Splitting the string on a literal newline can leave an extra empty item after the final separator. Read only a small practice file this way.

If exact file bytes matter, a text comparison alone cannot settle the question.

**Further practice** · [JSON files and error boundaries](../../../../../lessons/02-programming/learning-python/02-json-files-and-error-boundaries.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../025/lesson.md) · [All Python demonstrations](../index.md) · [Next lesson](../027/lesson.md)
