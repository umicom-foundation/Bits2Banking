<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/164/script.md

PURPOSE:
  Record the example for Add one following line to a Python report · Python.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 164 · Add one following line to a Python report

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 164](lesson.md) · [lesson164.py](lesson164.py) · [Previous script](../163/script.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

## Before recording

Save `lesson164.py` with four spaces per indentation level. In PowerShell enter `py -3.14 lesson164.py`. In Bash use `python3 lesson164.py`.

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


lines = ["value", "expected value", "values", "status", "value"]
previous = False
for number, line in enumerate(lines, start=1):
    hit = contains_value(line)
    show = hit or previous
    if show:
        print(number, line)
    previous = hit
```

## 0:00–0:28 · Number

*Start with the question on the monitor. Adam points to the first column.*

**Adam.** Can we include a little context and still read each input line just once?

**Sammy.** Use enumerate to keep the original line numbers. We can decide what to show as each line arrives, even when we have no way to look ahead to the next line.

## 0:28–1:13 · Choose

![Number · start = 1. Choose · hit or previous. Remember · one step](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Give the first entry number one and count every entry, including the ones we skip.

**Sammy.** Search for the exact lowercase word value. Also accept a line immediately after a match.

**Sammy.** Set previous to the current result on every pass through the loop, outside the print condition.

**Adam.** Why initialise the flag before the loop?

**Sammy.** There is no earlier line when we begin. Starting with false means the first line must earn its place through its own match.

## 1:13–2:02 · Remember

![Python example with the expected result](screen.svg)

*Point at the fourth input and leave a visible gap between three and five in the report.*

**Adam.** Why is the fifth line present with nothing after it?

**Sammy.** It matches in its own right. The loop finishes naturally when the iterator has no more lines to supply.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
1 value
2 expected value
3 values
5 value
```

**Adam.** What if the input only lets us move forward?

**Sammy.** Replace `enumerate(lines, start=1)` with `enumerate(iter(lines), start=1)` and run again.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
1 value
2 expected value
3 values
5 value
```

**Sammy.** The iterator supplies one string at a time. The loop uses the earlier Boolean and the current string. It never has to look up a neighbouring entry by index.

**Adam.** Can we pass the same exhausted iterator to another loop and get the report again?

**Sammy.** No. Once consumed, that iterator has no lines left. Make a new iterator from the list for a second pass.

**If the demonstration differs** · If the plural word appears as a match, check the helper. A substring check would also find value inside values. Here the helper compares full runs of English letters.

[Lesson 164](lesson.md) · [Previous script](../163/script.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

[Next script · 165 · Keep the previous Python line with its number](../165/script.md)
