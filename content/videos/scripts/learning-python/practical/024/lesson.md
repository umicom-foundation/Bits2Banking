<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/024/lesson.md

PURPOSE:
Teach Exact matching after removing the newline with a complete Python example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 024 · Distinguish a blank line from a bad label

[Recording script](script.md) · [Source file](lesson24.py) · [Screen](screen.svg) · [Illustration](trace.svg)

**I corrected the result on line two. Why is line three still being reported?**

A blank line occupies a position in the file even when there are no letters on it. We need to keep that position so the person editing the report can find it.

## 1. Keep the original line number for each error

Use the sample exactly as shown. The second line reads FAIL2 and the third is empty. The fourth says SKIP. Mark both problem lines without removing them.

![Keep the original line numbers when you find an error](trace.svg)

**Exact matching after removing the newline**

Enumerate assigns a number before the validation starts. Remove just the newline at the end. That leaves spaces intact so an accidental space is visible to the comparison.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use the Python setup from this course. Keep four spaces for each level of indentation.

Save [review.txt](review.txt) in the same folder as the source, or use a plain text editor to type the lines below. Save as UTF-8 without a byte order mark. Keep the last extension as `.txt`.

```text
PASS
FAIL2

SKIP
```

Leave the third line empty. The 2 at the end of FAIL2 is intentional. It gives us an unknown result to detect.

Create `lesson24.py` in your editor.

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

**What if line 3 contains one space?**

Removing the newline from a blank line gives `""`. Removing the newline from a line containing a space gives `" "`. That second string still has one character. It misses the empty check and the set of allowed words, so the program reports `3 unknown`. A line contributes to `valid` only if its label is recognised.

## 3. Run the saved file

Choose the commands for your system. Save the file before each run.

**Windows PowerShell**

```powershell
py -3.14 lesson24.py
```

**Ubuntu Bash**

```bash
python3 lesson24.py
```

![Python editor and PowerShell mock-up for `lesson24.py`](screen.svg)

The screen shows a close-up. Use the complete program above when you type it.

## 4. Read the result

```text
2 unknown
3 empty
Valid: 2
```

Line two is an unknown label. Line three has no label. We still counted the valid PASS and SKIP, so two of the four lines contributed to the accepted total.

## 5. Try one change

Correct FAIL2 to FAIL and put PASS on the empty line. Run again. Then add one space after SKIP.

**In your editor** · If your editor strips spaces when it saves, temporarily turn off that option for this file. Show whitespace in the editor and confirm the space survived.

**Check your answer.** The corrected input gives four valid results. A trailing space makes line four unknown under our exact matching rule. Trimming it would change that rule and conceal the extra character.

**If you get stuck.** Using strip would silently turn a space-only line into an empty one. Use removesuffix for this exact file format.

Removing a line before numbering the input changes the location you report.

**Further practice** · [Validate records before saving](../../../../../lessons/02-programming/learning-python/03-validate-records-before-saving.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../023/lesson.md) · [All Python demonstrations](../index.md) · [Next lesson](../025/lesson.md)
