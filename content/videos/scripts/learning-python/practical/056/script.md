<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/056/script.md

PURPOSE:
  Demonstrate the Python exercise “Test the exact output text”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 056 · Test the exact output text

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:27 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson56.py](lesson56.py). Start with the unedited example. Cover the result until the first run.

**PowerShell on Windows**

```powershell
py -3.14 lesson56.py
```

**Ubuntu Bash**

```bash
python3 lesson56.py
```

## 0:00–0:27 · Write down what should happen

*At the office workstation, Sara points to @image1. Zoom to the separator. Compare the expected and actual lines in a fixed-width font.*

**Sara.** My result looks right. Why does the test say the third line is wrong?

**Sammy.** Let’s make it easier to see the spaces. I’ll put a square bracket on either side of the text when the test fails. The brackets belong to the diagnostic. They won’t be part of the answer we’re checking.

## 0:27–1:12 · Follow the values

*Show the illustration full screen. Write down the three expected lines before running anything. Check the empty case first, then one name, then two. Underline the single space that should follow the comma in the last line.*

![Case 3 compares Check comma space Save with a result missing that space.](trace.svg)

**Sammy.** For each case we send the list to the formatter and keep the text it returns. Compare that text with the expected answer, character by character. The first difference is enough to fail the case. Now we can see exactly which input reveals a problem.

**Sara.** Why didn’t the first test notice the mistake?

**Sammy.** Trace the empty list. We return a line ending in none. There’s no pair of names, so that test never needs a comma.

## 1:12–2:23 · Compare the returned line with a fixed answer

**Sara.** How do we know which line in the table caused the problem?

**Sammy.** Enumerate gives us the case number as well as a pair. We unpack the pair into the list of names and the answer we expect. On failure the message uses a newline to put the actual text on a separate line. The square brackets show exactly where that text starts and ends.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```python
if actual != expected:
```

![Python editor and PowerShell mock-up with the expected result for lesson56.py](screen.svg)

```text
3 formats passed
```

**Sammy.** The unedited version reports three formats passed. We’ve checked the heading, the empty message and one gap between names. Passing this small set doesn’t answer what would happen with every possible name.

## 2:23–3:27 · Try the change

**Sara.** Which test can catch a comma with no space after it?

**Sammy.** Remove only the space after the comma in the formatter. Keep the three expected strings untouched. Run the program, then put the space back and run again.

*Give the viewer time to predict the result. Hold the practice screen on the matching run.*

Use `",".join(names)` in the return line. Restore the original separator after checking the third case.

![The space after the comma is missing.](practice.svg)

**Sammy.** The first two lists have no gap between names. Case three is the first one that needs a separator. Look inside the brackets. Check and Save are now too close together. Restoring that space brings us back to three successful cases. A useful failure message lets us see the value that actually came back.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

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

[Practise this example](lesson.md) · [Previous script](../055/script.md) · [Recording guide](../index.md) · [Next script](../057/script.md)
