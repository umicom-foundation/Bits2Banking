<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/024/script.md

PURPOSE:
Present Exact matching after removing the newline with the Python example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 024 · Distinguish a blank line from a bad label

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:10 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Open [review.txt](review.txt) beside the source. Open [the lesson](lesson.md) and [lesson24.py](lesson24.py). Rehearse the commands for the presenting computer.

**Windows PowerShell**

```powershell
py -3.14 lesson24.py
```

**Ubuntu Bash**

```bash
python3 lesson24.py
```

## 0:00–0:25 · Which lines need a correction?

*Turn on line numbers in the editor. Pause on the empty third line. Use @image1 for the screen.*

**Sara.** I corrected the result on line two. Why is line three still being reported?

**Sammy.** A blank line occupies a position in the file even when there are no letters on it. We need to keep that position so the person editing the report can find it.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Hold the pointer on the empty third line. Leave a visible gap before moving on to SKIP.*

![Keep the original line numbers when you find an error](trace.svg)

**Sammy.** Use the sample exactly as shown. The second line reads FAIL2 and the third is empty. The fourth says SKIP. Mark both problem lines without removing them. Enumerate assigns a number before the validation starts. Remove just the newline at the end. That leaves spaces intact so an accidental space is visible to the comparison.

## 1:04–2:10 · Keep the original line number for each error

**Sara.** What if someone types only spaces on a line?

**Sammy.** That line still contains characters. It reaches the unknown branch, whereas an empty string takes the first branch. Only a recognised outcome increases the valid count.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```python
label = line.removesuffix("\n")
```

![Python editor and PowerShell mock-up for `lesson24.py`](screen.svg)

```python
allowed = {"PASS", "FAIL", "SKIP"}
valid = 0
try:
    with open("review.txt", encoding="utf-8") as source:
        for number, line in enumerate(source, start=1):
            label = line.removesuffix("\n")
            if label == "":
                print(number, "empty")
            elif label in allowed:
                valid += 1
            else:
                print(number, "unknown")
except (OSError, UnicodeError) as error:
    raise SystemExit(f"Read failed: {error}")
print("Valid:", valid)
```

*Run the saved example. Leave the output visible while Sara checks the prediction.*

```text
2 unknown
3 empty
Valid: 2
```

**Sammy.** Line two is an unknown label. Line three has no label. We still counted the valid PASS and SKIP, so two of the four lines contributed to the accepted total.

## 2:10–3:10 · Change one input

**Sara.** Could I just trim the line before I check it?

**Sammy.** Correct FAIL2 to FAIL and put PASS on the empty line. Run again. Then add one space after SKIP.

*Pause for a prediction. Save the change in the practice text file and rerun the same program.*

**Sammy.** The corrected input gives four valid results. A trailing space makes line four unknown under our exact matching rule. Trimming it would change that rule and conceal the extra character. Removing a line before numbering the input changes the location you report.

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../025/script.md)
