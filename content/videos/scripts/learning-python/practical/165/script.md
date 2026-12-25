<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/165/script.md

PURPOSE:
  Record the example for Keep the previous Python line with its number · Python.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 165 · Keep the previous Python line with its number

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 165](lesson.md) · [lesson165.py](lesson165.py) · [Previous script](../164/script.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

## Before recording

Save `lesson165.py` with four spaces per indentation level. In PowerShell enter `py -3.14 lesson165.py`. In Bash use `python3 lesson165.py`.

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
previous = None
previous_hit = False
for number, line in enumerate(iter(lines), start=1):
    hit = contains_value(line)
    if hit:
        if previous is not None and not previous_hit:
            print(*previous)
        print(number, line)
    previous = (number, line)
    previous_hit = hit
```

**Demonstration notes**

1. Stop just after reading status. The pair is `(4, 'status')` and its match flag is false.
2. Read the final word. The new hit allows the saved pair to print first.
3. Read `print(*previous)` as passing four and status to the same call. Then print the current pair.

## 0:00–0:28 · Begin

*Show @image1 with the result covered. Islam reads the question and Sammy marks the starting values.*

**Islam.** Can we include the line above a match when the input only moves forwards?

**Sammy.** We will keep one earlier entry in a variable. Each entry carries its original number and text. When the next match arrives, we already have the context we need without rewinding the input.

## 0:28–1:13 · Choose

![Begin · previous = None. Choose · one saved pair. Replace · number, line](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Use None to mean that there has been no earlier line. A blank string would be a real line.

**Sammy.** If the current line matches, print the earlier pair only when it exists and was not itself a match.

**Sammy.** Store the current pair for the next iteration. Keep its match result alongside it.

**Islam.** Why keep the number when we could subtract one?

**Sammy.** Saving the number with the text keeps the two together. We can display the exact label we received even if a later input uses different numbering.

## 1:13–2:02 · Replace

![Python example with the expected result](screen.svg)

*Write the saved pair in a small box and replace the contents after each line.*

**Islam.** What would happen if we replaced the pair before printing it?

**Sammy.** We would have lost the earlier text. The current match could then appear twice in its place.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
1 value
2 expected value
4 status
5 value
```

**Islam.** Can the report keep its place in a longer document?

**Sammy.** Change `start=1` to `start=21` and run the program again without changing any input strings.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
21 value
22 expected value
24 status
25 value
```

**Sammy.** The saved pair includes the number supplied by enumerate. Both the matches and their context move together. The gap in the output now falls at twenty-three.

**Islam.** How much extra history does the reporting loop keep?

**Sammy.** One earlier number and string plus a Boolean. It never builds a list of all the lines it has already printed.

**If the demonstration differs** · If parentheses and quotation marks appear, compare `print(previous)` with `print(*previous)`. The star passes the two tuple entries to print as separate arguments.

[Lesson 165](lesson.md) · [Previous script](../164/script.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)
