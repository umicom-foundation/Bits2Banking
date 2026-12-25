<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/026/script.md

PURPOSE:
Present Reading a small UTF-8 file with pathlib with the Python example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 026 · Compare lines from a Path

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:10 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Keep the snapshot from lesson 25 in the current folder. Open [the lesson](lesson.md) and [lesson26.py](lesson26.py). Rehearse the commands for the presenting computer.

**Windows PowerShell**

```powershell
py -3.14 lesson26.py
```

**Ubuntu Bash**

```bash
python3 lesson26.py
```

## 0:00–0:25 · Can two copies have the same count and disagree?

*Place the saved file beside the four expected labels. Use @image1 for the screen.*

**Sara.** The program said it saved four results. How do we check their order as well as the count?

**Sammy.** Reopen the snapshot from the last exercise. Compare each saved label with the label we intended to write at that position. Equal numbers of lines alone would miss two results that changed places.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Cover the right half. Ask which two lines could be swapped without changing any of the totals.*

![Read the saved labels in their original order](trace.svg)

**Sammy.** Put the expected four words beside the saved file. Work across the first row and then down the page. Include both appearances of PASS. A Path object identifies the saved file. Its read_text method reads the file as text and closes it. Splitlines returns the individual lines without keeping their endings.

## 1:04–2:10 · Read the saved copy back

**Sara.** Do I need to remove another item because the file ends in a newline?

**Sammy.** Splitlines leaves out a trailing terminator without inventing a new line. Compare the entire resulting list with the expected one. A genuine extra blank line would still change the list.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```python
actual = text.splitlines()
```

![Python editor and PowerShell mock-up for `lesson26.py`](screen.svg)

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

*Run the saved example. Leave the output visible while Sara checks the prediction.*

```text
Match
```

**Sammy.** The comparison uses complete sequences. A missing line, an extra line or a changed label breaks equality. We compare the lines as text after removing line endings.

## 2:10–3:10 · Change one input

**Sara.** Could two files have different bytes and still give us this answer?

**Sammy.** Swap FAIL and SKIP in your practice snapshot. Save it and run the reader. Put them back and run once more.

*Pause for a prediction. Save the change in the practice text file and rerun the same program.*

**Sammy.** The changed order produces Different. The restored order gives Match. The line readers can treat different line endings alike, so this exercise checks the sequence of labels. If exact file bytes matter, a text comparison alone cannot settle the question.

*Switch @image1 to the two copies. Underline lines two and three before showing Different.*

![The second file has the same four lines in a different order. The reader prints Different.](practice.svg)

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../027/script.md)
