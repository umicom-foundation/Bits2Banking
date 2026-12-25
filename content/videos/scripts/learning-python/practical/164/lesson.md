<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/164/lesson.md

PURPOSE:
  Guide the learner through Add one following line to a Python report · Python.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python 164 · Add one following line to a Python report

[Video script](script.md) · [lesson164.py](lesson164.py) · [Previous lesson](../163/lesson.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

**Can we include a little context and still read each input line just once?**

Use enumerate to keep the original line numbers. We can decide what to show as each line arrives, even when we have no way to look ahead to the next line.

## 1. Before you run it

![Number · start = 1. Choose · hit or previous. Remember · one step](trace.svg)

1. **Number.** Give the first entry number one and count every entry, including the ones we skip.
2. **Choose.** Search for the exact lowercase word value. Also accept a line immediately after a match.
3. **Remember.** Set previous to the current result on every pass through the loop, outside the print condition.

**Why initialise the flag before the loop?**

There is no earlier line when we begin. Starting with false means the first line must earn its place through its own match.

## 2. Try it on your computer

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

**Why is the fifth line present with nothing after it?**

It matches in its own right. The loop finishes naturally when the iterator has no more lines to supply.

### Trace the loop on paper

1. Write two columns headed current hit and previous hit. Start the previous column with False on row one.
2. The five current answers are True, True, False, False and True. Copy the first four answers down one row into the previous column.
3. Mark a row if either entry is True. Only the fourth row has two false entries. Check that its number remains absent from the output.

![Python example with the expected result](screen.svg)

### Expected result

```text
1 value
2 expected value
3 values
5 value
```

## 3. What if the input only lets us move forward?

Replace `enumerate(lines, start=1)` with `enumerate(iter(lines), start=1)` and run again.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
1 value
2 expected value
3 values
5 value
```

The iterator supplies one string at a time. The loop uses the earlier Boolean and the current string. It never has to look up a neighbouring entry by index.

### If your result differs

If the plural word appears as a match, check the helper. A substring check would also find value inside values. Here the helper compares full runs of English letters.

## 4. Check your understanding

Can we pass the same exhausted iterator to another loop and get the report again?

**Worked answer.** No. Once consumed, that iterator has no lines left. Make a new iterator from the list for a second pass.

[Video script](script.md) · [Previous lesson](../163/lesson.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

[Next lesson · 165 · Keep the previous Python line with its number](../165/lesson.md)
