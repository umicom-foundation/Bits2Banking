<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/163/script.md

PURPOSE:
  Record the example for Number matching lines in Python · Python.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 163 · Number matching lines in Python

**Recording time** About 2 minutes 30 seconds, including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 163](lesson.md) · [lesson163.py](lesson163.py) · [Previous script](../162/script.md) · [All lessons](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

## Before recording

Save `lesson163.py` with four spaces per indentation level. In PowerShell enter `py -3.14 lesson163.py`. In Bash use `python3 lesson163.py`.

```python
def letter(c):
    return "A" <= c <= "Z" or "a" <= c <= "z"


def contains_value(line):
    i = 0
    while i < len(line):
        if not letter(line[i]):
            i += 1
            continue
        start = i
        while i < len(line) and letter(line[i]):
            i += 1
        if line[start:i] == "value":
            return True
    return False


lines = ["value, expected value", "values", "expected value"]
for number, line in enumerate(lines, start=1):
    if contains_value(line):
        print("Line", number)
```

## 0:00–0:28 · Number the input

*Start with the question on the monitor. Sara points to the first column.*

**Sara.** Why do we want the output to jump from line one to line three?

**Sammy.** The missing number tells us where a line failed the search. Number the original lines before filtering. Then let a function decide whether each number should be displayed.

## 0:28–1:13 · Find a complete word

![Number the input · start=1. Find a complete word · line(start:i). Finish one search · return True](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Enumerate supplies a number and a string. Starting at one means the first number already agrees with the line a reader sees.

**Sammy.** The slice starts at the first letter and stops just before the separator. The word values has one extra character, so it fails.

**Sammy.** A second occurrence on the same line cannot produce a second answer. Returning hands control back to the outer loop.

**Sara.** Why put the print statement outside the function?

**Sammy.** The function knows about one string. The loop knows the original line number. The next time we use the search, we might want a count instead of printed lines.

## 1:13–1:53 · Finish one search

![Python example with the expected result](screen.svg)

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

*Cover the word check and point to enumerate.*

**Sara.** Which number does the loop give the string that fails?

**Sammy.** It still gets two. We simply don’t print that number. The next string therefore keeps its original place as line three.

```text
Line 1
Line 3
```

**Sara.** Does a blank line receive a number?

**Sammy.** Insert an empty string as the first entry in `lines`. Keep all three original strings. Save and rerun.

## 1:53–2:30 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Line 2
Line 4
```

**Sammy.** The first call returns false immediately. The blank line still uses the number one, so both reported positions move forward by one.

**Sara.** What if we numbered only the matches?

**Sammy.** We would get consecutive numbers and lose the original locations in the input.

**If the demonstration differs** · If only the first word is checked, align `return False` with the outer while statement. It belongs after the loop.

[Lesson 163](lesson.md) · [Previous script](../162/script.md) · [All lessons](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

[Next script · 164 · Add one following line to a Python report](../164/script.md)
