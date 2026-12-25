<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/163/lesson.md

PURPOSE:
  Guide the learner through Number matching lines in Python · Python.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 163 · Number matching lines in Python

[Video script](script.md) · [lesson163.py](lesson163.py) · [Previous lesson](../162/lesson.md) · [All lessons](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

**Why do we want the output to jump from line one to line three?**

The missing number tells us where a line failed the search. Number the original lines before filtering. Then let a function decide whether each number should be displayed.

## 1. Before you run it

![Number the input · start=1. Find a complete word · line(start:i). Finish one search · return True](trace.svg)

1. **Number the input.** Enumerate supplies a number and a string. Starting at one means the first number already agrees with the line a reader sees.
2. **Find a complete word.** The slice starts at the first letter and stops just before the separator. The word values has one extra character, so it fails.
3. **Finish one search.** A second occurrence on the same line cannot produce a second answer. Returning hands control back to the outer loop.

**Why put the print statement outside the function?**

The function knows about one string. The loop knows the original line number. The next time we use the search, we might want a count instead of printed lines.

## 2. Try it on your computer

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

![Python example with the expected result](screen.svg)

**Which number does the loop give the string that fails?**

It still gets two. We simply don’t print that number. The next string therefore keeps its original place as line three.

### Expected result

```text
Line 1
Line 3
```

## 3. Does a blank line receive a number?

Insert an empty string as the first entry in `lines`. Keep all three original strings. Save and rerun.

Pause here and write down your prediction.

![Practice mock-up after the change](practice.svg)

```text
Line 2
Line 4
```

The first call returns false immediately. The blank line still uses the number one, so both reported positions move forward by one.

### If your result differs

If only the first word is checked, align `return False` with the outer while statement. It belongs after the loop.

## 4. Check your understanding

What if we numbered only the matches?

**Worked answer.** We would get consecutive numbers and lose the original locations in the input.

[Video script](script.md) · [Previous lesson](../162/lesson.md) · [All lessons](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

[Next lesson · 164 · Add one following line to a Python report](../164/lesson.md)
